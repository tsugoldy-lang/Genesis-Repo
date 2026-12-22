// Reparto, objetos y lugares de «El ladrón del limón».
#pragma once
enum{T_NORTE=21,T_SUR,T_CARTEL,T_CAM1,T_CAM2,T_FOTO,T_TELE,T_TECHO,T_PIZ,T_DIARIO,T_EXAMEN,T_POLI,T_REC,T_CAJA,T_PIZ2,T_CORCHO,T_REC2,T_GRIS,T_FICHA,T_PLACA,T_CUADROS,T_PAPEL,T_MAPA,T_BUSCA,T_GRACIAS,T_ABIERTO,T_FINAL,T_SONRIA};
void pantallas(){sinSombra.insert({T_PIZ,T_PIZ2,T_CAM1,T_CAM2,T_FOTO,T_TELE,T_REC,T_REC2});}
const int LIMA=0xffd92e,JUGO=0xffe566;
F frac(F x){return x-floorf(x);}
// ---------------------------------------------------------------- Personajes
// Reguero de zumo pegado a la cara: borde ocre, cuerpo amarillo y un punto de brillo.
void churrete(Actor &a,F x,F y,F w,F h,F z=.0030f){if(w<.004f||h<.004f)return;M o(0xcf9a1a,INK,0),j(JUGO,INK,0);F r=min(w,h*.6f),t=w*.42f;bool la=h>w*1.25f;V c{x,y-(la?h-r:0),0};F q=la?r:h;
 if(la)ovaloCara(a,x,y,t+.010f,h+.012f,o,z,2.f);ovaloCara(a,x,c.y,w+.010f,q*1.12f+.010f,o,z,2.f);if(la)ovaloCara(a,x,y,t,h,j,z+.0012f,2.f);ovaloCara(a,x,c.y,w,q*1.12f,j,z+.0012f,2.f);ovaloCara(a,x-w*.32f,c.y+q*.30f,w*.26f,q*.28f,M(0xfffce6,INK,0),z+.0024f);}
// z: cuánto zumo lleva encima, de 0 a 1.
void ladron(Actor &a,F z=1){
 cuerpoBase(a);a.dye=0x6b4fb0;a.pelo=0x2a1c1c;a.corte=.012f;a.frente=.055f;a.ancho=1.10f;a.semilla=14;a.asim=1.2f;a.viveza=.7f;
 a.prenda=[&a]{M bl(0xf6f1e6,FABRIC,0),am(0xffc832,FABRIC,0),os(0x2b1f4a,INK,0);
  a.banda(-pi,pi,.44f,.60f,.006f,bl);a.banda(-pi,pi,.485f,.555f,.008f,am);a.banda(-pi,pi,.0f,.075f,.007f,M(0x4a3486,FABRIC,0));
  lineaTela(a,{{0,.97f},{.005f,.05f}},.0075f,os,.013f);for(int s:{-1,1})lineaTela(a,{{s*.17f,.985f},{s*.05f,.86f},{0,.80f}},.012f,os,.013f);a.disco(.0f,.80f,.020f,M(0xf4ecd8,INK,0),.018f);
  for(int s:{-1,1})lineaTela(a,{{s*.13f,.34f},{s*.27f,.22f}},.0065f,os,.012f);};
 a.tocado=[&a,z]{M p(0x2a1c1c,HAIR,.40f,5);
  for(int k=0;k<5;k++)rizo(a,{-.27f+.135f*k,.455f+.035f*sinf(k*2.1f),.20f-.05f*fabsf(k-2.f)},.135f+.018f*(k%2),p);for(int k=0;k<7;k++){F q=pi*.60f+k*pi*.1333f;rizo(a,{.44f*sinf(q),.20f+.03f*(k%2),.44f*cosf(q)},.15f,p);if(k>0&&k<6)rizo(a,{.45f*sinf(q),-.02f-.02f*(k%2),.46f*cosf(q)},.14f,p);}for(int k=0;k<5;k++){F q=pi*.74f+k*pi*.13f;rizo(a,{.43f*sinf(q),-.20f,.45f*cosf(q)},.155f,p);if(k<4){q+=pi*.065f;rizo(a,{.33f*sinf(q),-.35f,.36f*cosf(q)},.12f,p);}}rizo(a,{.10f,.60f,.06f},.13f,p);rizo(a,{-.12f,.585f,.02f},.14f,p);
  if(z>.02f){F t=frame*.0105f;
   churrete(a,-.285f,.02f,.036f*z,.150f*z);churrete(a,.290f,.06f,.032f*z,.175f*z);churrete(a,.05f,.225f,.034f*z,.085f*z);churrete(a,-.13f,.255f,.024f*z,.060f*z);churrete(a,.175f,-.27f,.027f*z,.060f*z);churrete(a,-.17f,-.30f,.024f*z,.045f*z);
   const F xs[4]={-.20f,.215f,.0f,-.33f};for(int k=0;k<4;k++){F u=frac(t*(1+.17f*k)+k*.29f),y=mix(.26f,-.36f,u*u*(.6f+.4f*u)),h=S(0,.12f,u)*S(1.f,.86f,u);if(k==3)y*=.75f;churrete(a,xs[k]*(1-.18f*u),y,.021f*z*h,.040f*z*h,.0042f);}}};
}
// Gotas que caen de la barbilla al suelo.
void gotea(Actor &a,F f,F s=1){for(int k=0;k<3;k++){F u=frac(f/26.f+k*.37f);V p=a.H({-.14f+.14f*k,-.50f,.22f});p.y-=2.6f*u*u;if(p.y>a.base.y+.03f&&u>.04f)ball(p,V{.026f,.040f,.026f}*s,M(LIMA,GLOW,0,99),0,0,0,10);}}
void pajarita(Actor &a,int c){M m(c,INK,0),o(0x271723,INK,0);for(int s:{-1,1}){a.tira(s*.055f,.955f,.865f,.085f,.085f,o,.015f);a.tira(s*.055f,.945f,.875f,.068f,.068f,m,.018f);}a.disco(0,.91f,.030f,o,.021f);a.disco(0,.91f,.020f,m,.024f);}
void cajero(Actor &a,int k){
 cuerpoBase(a);a.dye=k?0x34508a:0x2f7f6d;a.pelo=k?0x8c3b22:0xb5622a;a.ancho=k?1.0f:1.04f;a.semilla=k?44:37;a.asim=k?-1:1;a.corte=.01f;a.frente=k?.035f:.05f;
 a.prenda=[&a,k]{a.tira(0,.985f,.52f,.13f,.01f,M(0xfaf5ee,INK,0),.012f);for(int s:{-1,1})lineaTela(a,{{s*.135f,.98f},{s*.01f,.52f}},.007f,tinta,.015f);pajarita(a,k?0xffc832:0xc8322f);a.tira(.20f,.70f,.63f,.075f,.075f,M(0xffe48a,INK,0),.014f);};
 a.tocado=[&a,k]{M p(k?0x8c3b22:0xb5622a,HAIR,.40f,5);if(k){ball(a.H({0,.54f,-.10f}),V{.22f,.20f,.20f}*a.cabeza,p,a.yaw+a.turn,a.nod,a.tilt);gafas(a);}else{for(int j=0;j<4;j++)rizo(a,{-.05f+.10f*j,.48f-.03f*j,.12f},.12f-.01f*j,p);}};
}
// ---------------------------------------------------------------- Objetos
// Limón. eje apunta a la punta; con corte=1 es medio limón y la cara cortada mira a -eje.
void limon(V p,F r,V eje,bool corte=false){
 EnMano _;eje=norm(eje);V u=norm(cross(eje,fabsf(eje.y)<.9f?Y:X)),v=cross(eje,u);M c(LIMA,MAT,.7f,99);vector<pair<F,F>> q;
 for(int k=corte?0:-8;k<=8;k++){F t=k*pi/16;q.push_back({r*powf(max(0.f,cosf(t)),.92f)+(abs(k)==8?0:.05f*r*(abs(k)>5)),1.16f*r*sinf(t)});}torno(p,u,v,eje,q,c,26);
 ball(p+eje*(1.18f*r),V{.24f,.24f,.24f}*r,c,0,0,0,12);if(!corte){ball(p-eje*(1.17f*r),V{.20f,.20f,.20f}*r,c,0,0,0,12);return;}
 V n=-eje;discoPlano(p+n*.002f,v,u,r*1.01f,M(0xfff6cf,MAT,.4f,99),30);discoPlano(p+n*.006f,v,u,r*.84f,M(0xffe04a,GLOW,0,99),30);for(int k=0;k<8;k++){F t=k*pi/4;rod(p+n*.008f,p+n*.008f+(u*sinf(t)+v*cosf(t))*(r*.84f),r*.035f,M(0xfff6cf,GLOW,0,99),-1,5);}
}
void chorro(V a,V b,F f,F s=1,int n=9){if(s<.03f)return;for(int k=0;k<n;k++){F u=frac(f*.085f+k/F(n));V p=mix(a,b,u*u*.8f+u*.2f)+cam.r*(.13f*(azar(k,91)-.5f)*u);ball(p,V{.026f,.050f,.026f}*s,M(k%3?LIMA:0xfff3a0,GLOW,0,99),0,0,0,10);}}
void salpica(V o,F f,F s=1,int n=8){for(int k=0;k<n;k++){F u=frac(f/13.f+azar(k,95)),q=azar(k,96)*2*pi;V p=o+(cam.r*cosf(q)+Y*(.6f+.4f*sinf(q)))*(.42f*u*s)-Y*(.5f*u*u*s);orb(p,.026f*s*(1-.6f*u),M(k%3?LIMA:0xfff3a0,GLOW,0,99),7);}}
// Cámara de vigilancia con visera, objetivo y piloto.
void camaraSeg(V p,V a,F e=1,F f=0,bool on=true){
 EnMano _;V d=norm(a-p);F y=atan2f(d.x,d.z),q=-asinf(clamp(d.y,-1.f,1.f));V u=rot(Y,y,q);cube(p,V{.36f,.32f,.66f}*e,M(0xe9e6ef,MAT,.8f,99),y,q);cube(p+u*(.19f*e)+d*(.06f*e),V{.44f,.05f,.84f}*e,M(0xb9b6c6,MAT,.8f,99),y,q);
 rod(p+d*(.32f*e),p+d*(.46f*e),.135f*e,M(0x2c2a36,MAT,.7f,99),.150f*e,22);orb(p+d*(.45f*e),.110f*e,M(0x3b5f8a,GLOW,0,99),16);orb(p+d*(.545f*e)+u*(.035f*e)-rot(X,y)*(.03f*e),.024f*e,M(0xffffff,GLOW,0,99),8);
 V l=p+u*(.08f*e)+rot(X,y)*(.13f*e)+d*(.335f*e);bool b=on&&fmodf(f,20)<12;orb(l,.032f*e,M(b?0xff2a2a:0x5a2024,GLOW,0,99),10);if(b)halo(l,.20f*e,0xff4040,.55f);
}
void billetes(V p,F yaw,F e=1,int n=5,F giro=0){EnMano _;for(int k=0;k<n;k++){F r=giro+(k-(n-1)*.5f)*.17f;V o=p+rot(V{-sinf(r)*.16f,.16f*cosf(r),.014f*k}*e,yaw);cube(o,V{.27f,.50f,.012f}*e,M(k%2?0x7cc08a:0x5fae76,MAT,.5f,99),yaw,0,r);V z=rot(Z,yaw)*(.0085f*e);discoPlano(o+z,rot(X,yaw,0,r),rot(Y,yaw,0,r),.085f*e,M(0xe6f4d8,GLOW,0,99),18);}}
// Fajo en la mano: se abre en abanico con ap (0 cerrado, 1 abierto) y el pulgar lo sujeta por delante.
void fajo(V h,F yaw,F e,F ap,F giro=0){EnMano _;const int n=6;for(int k=0;k<n;k++){F r=giro+(k-(n-1)*.5f)*.21f*ap;V o=h+rot(V{-sinf(r)*.20f,.20f*cosf(r)-.03f,.012f*k-.02f}*e,yaw);cube(o,V{.28f,.52f,.011f}*e,M(k%2?0x86cc92:0x5fae76,MAT,.5f,99),yaw,0,r);V z=rot(Z,yaw)*(.0075f*e),u=rot(X,yaw,0,r),v=rot(Y,yaw,0,r);cube(o+z*.55f,V{.22f,.44f,.006f}*e,M(k%2?0xa6deae:0x7cc48e,MAT,0,99),yaw,0,r);discoPlano(o+z*1.35f,u,v,.080f*e,M(0xeaf6dc,GLOW,0,99),18);if(k==n-1){V q=o+z*1.6f;rod(q-v*(.045f*e),q+v*(.045f*e),.010f*e,M(0x3f8a56,GLOW,0,99),-1,5);}}
 V a=h+rot(V{-.02f,-.04f,.06f}*e,yaw);wire({a,a+rot(V{.03f,.10f,.03f}*e,yaw),a+rot(V{.10f,.17f,.02f}*e,yaw)},.034f*e,M(0x271723,GLOW,0,99),8);for(int k=0;k<3;k++)orb(h+rot(V{-.10f-.01f*k,-.02f+.06f*k,-.02f}*e,yaw),.036f*e,M(0x271723,GLOW,0,99),8);}
// Fajo con su banda de papel, en reposo.
void fajoCaja(V o,F y,F e=1){EnMano _;cube(o+Y*(.06f*e),V{.52f,.12f,.27f}*e,M(0x5fae76,MAT,.6f,99),y);for(int k=0;k<3;k++)cube(o+Y*((.025f+.035f*k)*e),V{.525f,.006f,.275f}*e,M(0x3f8a56,MAT,0,99),y);cube(o+Y*(.061f*e),V{.13f,.126f,.28f}*e,M(0xfdf2dc,MAT,.4f,99),y);}
// Servilletero de mesa: caja metálica con la siguiente servilleta asomando.
void servilletero(V o,F e=1){cube(o+Y*(.20f*e),V{.46f,.40f,.30f}*e,M(0xc3cad8,MAT,.8f));cube(o+V{0,.20f,.155f}*e,V{.34f,.26f,.012f}*e,M(0x5aa7d8,MAT,.5f,99));cube(o+Y*(.405f*e),V{.32f,.02f,.08f}*e,M(0x3a3340,MAT,0,99));for(int s:{-1,1})tri({o+V{s*.10f,.41f,0}*e,Z},{o+V{s*.02f,.41f,.01f}*e,Z},{o+V{s*.05f,.52f,.01f}*e,Z},M(0xfbfaff,MAT,.5f,99));}
// Servilleta que cuelga de un pellizco; con largo<1 aún está saliendo de la caja.
void servilletaMano(V h,F yaw,F f,F e,F largo){EnMano _;F L=.74f*e*largo;grid(18,14,[&](F u,F v){F w=mix(.05f,mix(.30f,.70f,largo),powf(v,.62f)),y=-L*v*(1-.13f*(.5f+.5f*cosf(u*4*pi))*v*largo);V q{(u-.5f)*w*e+.03f*sinf(f*.18f+v*3)*v*e,y+.03f*e,(.055f*sinf(u*15)*v+.02f)*e};return Pt{h+rot(q,yaw),rot(norm(V{.55f*cosf(u*15)*v,.1f,1}),yaw)};},M(0xfbfaff,MAT,.8f,99));
 if(largo>.8f)for(F v:{.74f,.82f}){V a;for(int k=0;k<=16;k++){F u=k/16.f,w=.70f*powf(v,.62f);V q{(u-.5f)*w*e+.03f*sinf(f*.18f+v*3)*v*e,-L*v*(1-.13f*(.5f+.5f*cosf(u*4*pi))*v)+.03f*e,(.055f*sinf(u*15)*v+.032f)*e};q=h+rot(q,yaw);if(k)rod(a,q,.011f*e,M(0x5aa7d8,GLOW,0,99),-1,5);a=q;}}
 V a=h+rot(V{0,.05f,.07f}*e,yaw);wire({h+rot(V{.06f,.09f,.03f}*e,yaw),a,h+rot(V{-.01f,-.05f,.08f}*e,yaw)},.034f*e,M(0x271723,GLOW,0,99),8);}
void servilleta(V p,F yaw,F f,F e=1){EnMano _;grid(14,14,[&](F u,F v){F x=(u-.5f)*mix(.20f,.62f,S(0,.55f,v))*e,y=-.60f*v*e;V q{x,y,(.035f*sinf(u*13+f*.12f)*v+.015f)*e};return Pt{p+rot(q,yaw),rot(norm(V{.35f*cosf(u*13+f*.12f)*v,0,1}),yaw)};},M(0xfbfaff,MAT,.8f,99));
 for(F v:{.80f,.88f}){V a;for(int k=0;k<=12;k++){F u=k/12.f;V q{(u-.5f)*.60f*e,-.60f*v*e,(.035f*sinf(u*13+f*.12f)*v+.024f)*e};q=p+rot(q,yaw);if(k)rod(a,q,.010f*e,M(0x5aa7d8,GLOW,0,99),-1,5);a=q;}}}
// Saca de dinero con cuello atado. p es el cuello, por donde se sujeta.
void saca(V p,F yaw,F e=1,F lleno=1,F bal=0){
 EnMano _;V n=rot(Y,yaw,0,bal),u=rot(X,yaw,0,bal),v=cross(u,n);M t(0xe9d3a2,FABRIC,.8f,99);F g=mix(.72f,1.f,lleno);V o=p-n*(.86f*e);
 torno(o,u,v,n,{{0,-.10f*e},{.26f*g*e,-.08f*e},{.40f*g*e,.08f*e},{.43f*g*e,.26f*e},{.36f*g*e,.48f*e},{.20f*e,.68f*e},{.105f*e,.79f*e}},t,30);torno(o,u,v,n,{{.10f*e,.78f*e},{.13f*e,.86f*e},{.22f*e,.98f*e},{.17f*e,.99f*e},{.08f*e,.88f*e}},t,24);rod(p-n*(.09f*e),p-n*(.05f*e),.118f*e,M(0x8a4a26,MAT,.5f,99),-1,18);
 V z=norm(cross(u,n));if(dot(z,cam.eye-o)<0)z=-z;V r=dot(u,cam.r)<0?-u:u;V c=o+n*(.24f*e)+z*(.445f*g*e);vector<V> s;for(int k=0;k<=14;k++){F q=mix(.8f,-3.9f+.0f,k/14.f),w=k<7?1:-1;(void)q;(void)w;F a=k/14.f*2-1;s.push_back(c+r*(-.085f*sinf(a*pi*1.25f)*e)*-1+n*(-.13f*a*e)-z*(.09f*a*a*e*.6f));}wire(s,.021f*e,M(0x3f7a4a,GLOW,0,99),7);rod(c+n*(.19f*e)-z*(.03f*e),c-n*(.19f*e)-z*(.03f*e),.014f*e,M(0x3f7a4a,GLOW,0,99),-1,6);
}
// Televisor de tubo. c es el centro de la caja; mira hacia +Z girado yaw.
void tele(V c,F yaw,F e,int tile,F br=1){
 auto L=[&](V v){return c+rot(v*e,yaw);};M ca(0x5b4a58,MAT,.8f),os(0x2c2430,MAT,.6f);cube(L({0,0,-.10f}),V{2.30f,1.76f,1.10f}*e,ca,yaw);cube(L({0,.02f,-.82f}),V{1.6f,1.2f,.50f}*e,os,yaw);cube(L({-.17f,.03f,.47f}),V{1.84f,1.44f,.10f}*e,os,yaw);
 EnMano _;lamina(L({-.17f,.03f,.526f}),rot(X,yaw)*(.84f*e),Y*(.63f*e),tile);for(int k:{0,1})rod(L({.94f,.42f-.34f*k,.44f}),L({.94f,.42f-.34f*k,.53f}),.105f*e,M(0xd8d0c4,MAT,.6f),-1,18);for(int k=0;k<5;k++)cube(L({.94f,-.30f-.09f*k,.455f}),V{.22f,.035f,.02f}*e,os,yaw);
 for(int s:{-1,1})rod(L({s*.10f,.88f,-.2f}),L({s*.62f,1.62f,-.35f}),.018f*e,M(0xb9bcc9,MAT,.4f),-1,6);if(br>0)halo(L({-.17f,.03f,.62f}),1.5f*e,0x9fd0ff,.22f*br);
}
void carrito(V p,F yaw,F alto,F w=2.1f){auto L=[&](V v){return p+rot(v,yaw);};M m(0x6d7486,MAT,.7f);cube(L({0,alto-.05f,0}),{w,.10f,1.3f},m,yaw);cube(L({0,.55f,0}),{w-.1f,.08f,1.2f},m,yaw);for(int s:{-1,1})for(int t:{-1,1}){rod(L({s*(w*.5f-.12f),.12f,t*.5f}),L({s*(w*.5f-.12f),alto-.1f,t*.5f}),.04f,M(0x3f4556,MAT,.5f),-1,8);orb(L({s*(w*.5f-.12f),.08f,t*.5f}),.08f,M(0x271f2c,MAT,.4f),10);}}
// Cámara instantánea. d es hacia dónde apunta; sale, cuánto asoma la foto.
void instantanea(V p,V d,F e=1,F sale=0){
 EnMano _;d=norm(d);F y=atan2f(d.x,d.z),q=-asinf(clamp(d.y,-1.f,1.f));V u=rot(Y,y,q),r=rot(X,y,q);auto C=[&](V o,V s,int c,F l=.6f){cube(p+(r*o.x+u*o.y+d*o.z)*e,s*e,M(c,MAT,l,99),y,q);};
 C({0,-.08f,0},{.62f,.34f,.34f},0xf2ede2);C({0,.16f,-.03f},{.56f,.18f,.26f},0x2f2b38);C({0,-.02f,.175f},{.60f,.05f,.02f},0xe23d3d);C({0,-.07f,.175f},{.60f,.04f,.02f},0xffc832);C({0,-.115f,.175f},{.60f,.04f,.02f},0x3a9ad0);
 rod(p+d*(.16f*e)-u*(.02f*e),p+d*(.27f*e)-u*(.02f*e),.125f*e,M(0x2c2430,MAT,.6f,99),.115f*e,20);orb(p+d*(.25f*e)-u*(.02f*e),.085f*e,M(0x4a7aa8,GLOW,0,99),14);C({-.17f,.17f,.11f},{.16f,.10f,.03f},0xfff8d8,.4f);
 if(sale>.01f){V o=p+(d*(.17f+.20f*sale)-u*.21f)*e;cube(o,V{.42f,.018f,.48f*sale}*e,M(0xfbf8f0,MAT,.5f,99),y,q);}
}
void hudCamara(F f,int tile){
 EnMano _;const F D=.46f;auto P=[&](F u,F v){return pix(u,v,D);};F k=D/cam.zoom;lamina(P(118,70),cam.r*(84*k),cam.u*(14.4f*k),tile);M bl(0xf2fff6,GLOW,0,99);
 if(fmodf(f,24)<15)orb(P(322,70),7*k,M(0xff2f2f,GLOW,0,99),14);
 for(int s:{-1,1})for(int t:{-1,1}){V c=P(180+s*152,320+t*278);rod(c,c-cam.r*(s*30*k),1.5f*k,bl,-1,5);rod(c,c+cam.u*(t*30*k),1.5f*k,bl,-1,5);}
 E.tinte={.80f,.98f,.90f};E.vineta=.55f;
}
#include "detalles.hpp"
// ---------------------------------------------------------------- Lugares
F puertaBanco=0; // cuánto están abiertas las hojas correderas
// Banco: mostrador en z=0, público hacia +Z, cajero detrás. k=0 norte, k=1 sur. La entrada está en z=6,2.
void banco(F f,int k,bool rejas=true){
 pantallas();const int pa[2]={0xbfd6b8,0xf0c79c},zo[2]={0x2f6b5a,0x34508a},ma[2]={0x8a5230,0x6a4468},cl[2]={0x2f7f6d,0xc8524a};
 E.centro={0,2.2f,1};E.radio=9;E.fondo={50,46,44};E.pulido=.45f;E.campo=.35f;E.nitido=6;luzInterior({0,3.3f,1.2f},8.0f);E.vineta=.24f;
 M mu(pa[k],MAT,.3f,99),zz(zo[k],MAT,.6f),md(ma[k],MAT,.7f),oro(0xe3b04c,MAT,.5f);
 recorte({0,0,1.4f},X*8,Z*-8,k?16:19,0,0,k?2.f:2.6f,k?2.f:2.6f);cube({0,-.06f,1.4f},{16,.1f,16},M(0xb98a62,MAT,0,99));cube({0,7.45f,1.4f},{13,.1f,11},M(0xf3e6cc,MAT,.2f,99));
 cube({0,3.7f,-3.5f},{13,7.5f,.2f},mu);cube({0,.8f,-3.38f},{13,1.6f,.06f},zz);for(int s:{-1,1}){cube({s*5.6f,3.7f,1.4f},{.2f,7.5f,9.8f},mu);cube({s*5.47f,.8f,1.4f},{.06f,1.6f,9.7f},zz);cube({s*5.45f,1.63f,1.4f},{.10f,.08f,9.7f},oro);}
 // Cámara acorazada.
 {V o{-2.55f,3.0f,-3.38f};M ac(0xaeb6c6,MAT,.8f),os(0x5d6474,MAT,.6f);rod(o,o+Z*.18f,1.62f,os,1.62f,48);rod(o+Z*.18f,o+Z*.34f,1.42f,ac,1.38f,48);ring(o+Z*.36f,X*1.05f,Y*1.05f,.05f,os,40);for(int j=0;j<8;j++){F t=j*pi/4;V e=X*sinf(t)+Y*cosf(t);rod(o+e*1.24f+Z*.33f,o+e*1.24f+Z*.40f,.085f,oro,-1,12);}ring(o+Z*.52f,X*.52f,Y*.52f,.055f,oro,32);for(int j=0;j<3;j++){F t=j*pi/3+.3f;V e=X*sinf(t)+Y*cosf(t);rod(o-e*.66f+Z*.52f,o+e*.66f+Z*.52f,.045f,oro,-1,8);}orb(o+Z*.54f,.13f,oro,14);}
  cube({2.9f,3.55f,-3.385f},{1.62f,2.22f,.02f},md);lamina({2.9f,3.55f,-3.370f},X*.74f,Y*1.04f,T_CARTEL);
 // Mostrador.
 cube({0,.72f,0},{10.8f,1.44f,.80f},md);cube({0,1.50f,0},{11.0f,.12f,1.06f},M(0xf0e4d0,MAT,.7f));for(int j=-3;j<=3;j++){cube({j*1.5f,.76f,.415f},{1.2f,.98f,.04f},M(mezcla(ma[k],0xffffff,.14f),MAT,.7f));}cube({0,1.36f,.43f},{10.8f,.06f,.08f},oro);
 // Mampara de latón: hueco central libre.
 if(rejas){for(F x:{-3.9f,-1.35f,1.35f,3.9f}){rod({x,1.56f,0},{x,4.55f,0},.07f,oro,-1,12);orb({x,1.60f,0},.11f,oro,12);}for(int s:{-1,1})for(int j=1;j<7;j++)rod({s*(1.35f+j*.364f),1.56f,0},{s*(1.35f+j*.364f),4.5f,0},.022f,oro,-1,6);
  cube({0,5.02f,0},{10.8f,.96f,.26f},md);cube({0,4.55f,.0f},{10.8f,.05f,.34f},oro);cube({0,5.52f,0},{10.8f,.07f,.36f},oro);lamina({0,5.05f,.137f},X*2.15f,Y*.33f,k?T_SUR:T_NORTE);cube({2.62f,4.28f,.10f},{1.12f,.40f,.04f},oro);lamina({2.62f,4.28f,.125f},X*.52f,Y*.17f,T_CAJA);}
 for(int s:{-1,1})colgante({s*2.5f,6.0f,1.6f},7.4f,cl[k]);
 // Postes con cordón.
 for(F x:{2.7f,4.3f}){V o{x,0,2.3f};rod(o,o+Y*.06f,.26f,oro,.22f,20);rod(o,o+Y*1.35f,.045f,oro,-1,10);orb(o+Y*1.40f,.09f,oro,12);}{V p;for(int j=0;j<=12;j++){F t=j/12.f;V q{mix(2.7f,4.3f,t),1.28f-.30f*4*t*(1-t),2.3f};if(j)rod(p,q,.045f,M(0xb52c44,MAT,.4f),-1,8);p=q;}}
 // Entrada acristalada al fondo contrario.
 if(cam.d.z<-.2f){adornaBanco(f,k,rejas);return;}adornaEntrada(f,k);
 cube({-3.6f,3.7f,6.3f},{4.2f,7.5f,.2f},mu);cube({3.6f,3.7f,6.3f},{4.2f,7.5f,.2f},mu);cube({0,6.16f,6.3f},{3.0f,2.78f,.2f},mu);{M pi1(0xeedbb6,MAT,.6f,99),pi2(0xdcc8a2,MAT,.6f,99),sue(0xe6dccb,GLOW,0,99);
  // Lo que se ve de la calle: cielo, casas de enfrente, árbol, calzada y acera.
  cube({0,4,15},{22,12,.1f},M(0x9fd6f0,GLOW,0,99));for(int j=0;j<4;j++){const int ce[4]={0xe08a6a,0xf0cf7a,0x8fb8d0,0xa7c88a};F x=-4.8f+3.2f*j,h=5.2f+.8f*(j%2);cube({x,h*.5f,14.2f},{3.1f,h,.6f},M(ce[j],GLOW,.6f,99));for(int a=0;a<2;a++)for(int b=0;b<2;b++)cube({x-.7f+1.4f*a,2.2f+1.6f*b,13.86f},{.75f,1.0f,.05f},M(0xeaf6fc,GLOW,.5f,99));}
  cube({0,-.09f,10.5f},{22,.1f,8.1f},M(0x8a8a98,GLOW,0,99));cube({0,-.02f,7.9f},{22,.1f,3.0f},sue);{V t{-1.0f,0,8.6f};rod(t,t+Y*2.3f,.11f,M(0x8a5a38,GLOW,.5f,99),-1,10);orb(t+Y*2.9f,.72f,M(0x74b85e,GLOW,.6f,99),16);orb(t+V{.45f,2.5f,0},.48f,M(0x86c86c,GLOW,.5f,99),14);}
  // Las mismas hojas de la fachada: cristal azulado, zócalo y cabezal de color y tirador dorado; marco de piedra.
  for(int s:{-1,1}){F x=s*(.70f+1.30f*puertaBanco);if(fabsf(x)<1.9f){velo({x-.70f,.10f,6.47f},{x+.70f,.10f,6.47f},{x+.70f,4.62f,6.47f},{x-.70f,4.62f,6.47f},0xa9d6e2,.58f,1);velo({x-.42f,.30f,6.465f},{x-.12f,.30f,6.465f},{x+.40f,4.5f,6.465f},{x+.10f,4.5f,6.465f},0xffffff,.28f,1);}
   cube({x-s*.62f,2.2f,6.40f},{.07f,1.2f,.05f},oro);cube({x,4.55f,6.44f},{1.40f,.16f,.05f},zz);cube({x,.14f,6.44f},{1.40f,.24f,.05f},zz);cube({x-s*.685f,2.33f,6.45f},{.035f,4.4f,.05f},zz);cube({s*1.62f,2.36f,6.17f},{.30f,4.72f,.20f},pi1);for(int j=0;j<6;j++)cube({s*1.62f,.42f+.78f*j,6.062f},{.302f,.035f,.012f},M(0xb8a47c,MAT,0,99));}
  cube({0,4.87f,6.17f},{3.62f,.34f,.22f},pi2);cube({0,5.07f,6.15f},{3.76f,.08f,.28f},pi1);}
 for(int s:{-1,1}){cube({s*3.6f,.8f,6.17f},{4.2f,1.6f,.06f},zz);cube({s*3.6f,4.0f,6.18f},{2.2f,2.2f,.05f},M(0xdff2ff,GLOW,0,99));for(F q:{-.55f,.55f})cube({s*3.6f+q,4.0f,6.14f},{.07f,2.2f,.05f},md);cube({s*3.6f,4.0f,6.13f},{2.3f,.07f,.04f},md);}
 halo({0,2.8f,6.0f},2.6f,0xe6f6ff,.16f);cube({0,.012f,5.0f},{2.4f,.02f,1.5f},M(zo[k],MAT,.4f,99));
}
// Calle con la fachada del banco. abre: puertas correderas de 0 a 1.
void calle(F f,F abre){
 E.centro={0,2.2f,1.2f};E.radio=10;E.exterior=true;E.niebla={206,222,236};E.densidad=.012f;luzExterior();cieloFijo(13,cam.y+72,760,60);
 M pi1(0xf0e2c6,MAT,.6f),pi2(0xdcc8a2,MAT,.6f),oro(0xe3b04c,MAT,.5f);
 cube({0,-.05f,2.3f},{44,.1f,4.8f},M(0xd8cdbd,LOSA,.3f,99));cube({0,-.07f,4.85f},{44,.12f,.30f},M(0xb9b0a6,MAT,.6f,99));cube({0,-.17f,10.0f},{44,.1f,10.0f},M(0x757583,MAT,.2f,99));for(int k=-5;k<=5;k++)cube({k*2.6f,-.115f,8.0f},{1.3f,.012f,.16f},M(0xf4efe0,MAT,0,99));
 // Fachada con hueco de puerta.
 for(int s:{-1,1})cube({s*3.55f,4.3f,-.6f},{4.3f,8.6f,1.2f},M(0xeedbb6,BLOQUE,.35f,1));cube({0,6.65f,-.6f},{2.8f,3.9f,1.2f},M(0xeedbb6,BLOQUE,.35f,1));
 {// Vestíbulo: el mismo mostrador, rejas, caja fuerte y rótulo que en los planos de dentro.
  M md(0x8a5230,MAT,.7f),mu(0xd6e6c4,MAT,.3f,99);const F z0=-3.9f;recorte({0,.002f,-4.0f},X*4,Z*-3.4f,19,0,0,1.3f,1.1f);cube({0,-.052f,-3.75f},{8,.09f,7.4f},M(0xc9a27a,MAT,0,99));cube({0,3.6f,-7.3f},{9,7.4f,.2f},mu);cube({0,.8f,-7.17f},{9,1.6f,.06f},M(0x3f8570,MAT,.5f));for(int s:{-1,1})cube({s*3.6f,3.6f,-4.3f},{.2f,7.4f,6.2f},mu);cube({0,.012f,-1.9f},{2.2f,.02f,1.3f},M(0x2f6b5a,MAT,.4f,99));
  cube({0,.72f,z0},{7.0f,1.44f,.80f},md);cube({0,1.50f,z0},{7.0f,.12f,1.06f},M(0xf0e4d0,MAT,.7f));cube({0,1.36f,z0+.43f},{7.0f,.06f,.08f},oro);for(int j=-2;j<=2;j++){V p{j*1.5f,.78f,z0+.42f};cube(p,{1.2f,.98f,.04f},M(0x9c6644,MAT,.6f));rod(p+Z*.02f,p+Z*.05f,.27f,oro,-1,22);}
  for(F x:{-1.35f,1.95f})rod({x,1.56f,z0},{x,4.4f,z0},.07f,oro,-1,12);for(int s:{-1,1})for(int j=1;j<5;j++){F x=(s<0?-1.35f:1.95f)+s*j*.33f;rod({x,1.56f,z0},{x,4.4f,z0},.022f,oro,-1,6);}cube({0,4.72f,z0},{7.0f,.70f,.26f},md);lamina({0,4.74f,z0+.14f},X*1.5f,Y*.25f,T_NORTE);
  {V o{-1.75f,3.0f,-7.18f};rod(o,o+Z*.18f,1.45f,M(0x5d6474,MAT,.6f),-1,40);rod(o+Z*.18f,o+Z*.32f,1.26f,M(0xaeb6c6,MAT,.8f),-1,40);for(int j=0;j<3;j++){F t=j*pi/3+.3f;V e=X*sinf(t)+Y*cosf(t);rod(o-e*.6f+Z*.45f,o+e*.6f+Z*.45f,.05f,oro,-1,8);}ring(o+Z*.45f,X*.46f,Y*.46f,.05f,oro,28);}balda({1.75f,3.1f,-7.18f},0,1.7f,1,3,0x8a5230);
  E.focos.push_back({{.4f,4.2f,-3.2f},{.62f,.52f,.32f},6.5f});}
 for(int s:{-1,1}){Grupo _(1);F x=s*(.70f+1.30f*abre);cube({x,2.33f,.07f},{1.40f,4.62f,.05f},M(0xa9d6e2,MAT,.7f));cube({x-s*.62f,2.2f,.115f},{.06f,1.2f,.04f},M(0xe3b04c,MAT,.6f));cube({x,4.58f,.105f},{1.40f,.10f,.02f},M(0x2f6b5a,MAT,.5f));cube({x,.12f,.105f},{1.40f,.20f,.02f},M(0x2f6b5a,MAT,.5f));}
 for(F x:{-5.0f,-2.95f,2.95f,5.0f}){cube({x,.22f,.62f},{.98f,.44f,.98f},pi2);rod({x,.44f,.62f},{x,5.1f,.62f},.38f,pi1,.33f,26);for(int k=0;k<9;k++){F t=-1.5f+k*.375f;rod({x+.385f*sinf(t),.5f,.62f+.385f*cosf(t)},{x+.335f*sinf(t),5.05f,.62f+.335f*cosf(t)},.016f,M(0xd2bd94,MAT,0),-1,5);}cube({x,5.22f,.62f},{.98f,.26f,.98f},pi2);}
 cube({0,5.72f,.55f},{11.6f,.74f,1.20f},pi1);cube({0,6.14f,.60f},{12.0f,.14f,1.40f},pi2);lamina({0,5.72f,1.158f},X*2.30f,Y*.32f,T_NORTE);
 {M q(0xf0e2c6,MAT,.6f);V a{-5.9f,6.21f,1.15f},b{5.9f,6.21f,1.15f},c{0,8.5f,1.15f},d=Z*-1.2f;tri({a,Z},{b,Z},{c,Z},q);V n1=norm(V{-2.29f,5.9f,0}),n2=norm(V{2.29f,5.9f,0});M r(0xc9b48a,MAT,.6f);tri({a,n1},{c,n1},{c+d,n1},r);tri({a,n1},{c+d,n1},{a+d,n1},r);tri({c,n2},{b,n2},{b+d,n2},r);tri({c,n2},{b+d,n2},{c+d,n2},r);rod(a,c,.10f,pi2,-1,8);rod(c,b,.10f,pi2,-1,8);}
 adornaCalle(f);
 // Edificios vecinos y arbolado.
 const int ce[4]={0xd88a6a,0x8fb0c8,0xe3c06a,0xa7c08a};for(int s:{-1,1})for(int j=0;j<2;j++){F x=s*(8.7f+5.6f*j),h=8.4f+2.2f*((j+(s>0))%2);cube({x,h*.5f,-1.2f},{5.4f,h,2.2f},M(ce[(j*2+(s>0))%4],MAT,.7f));cube({x,h+.1f,-1.1f},{5.7f,.26f,2.5f},pi1);for(int a=0;a<2;a++)for(int b=0;b<3;b++){V o{x+(a-.5f)*2.4f,2.0f+2.5f*b,-.07f};cube(o,{1.18f,1.56f,.04f},pi1);cube(o+Z*.03f,{.94f,1.32f,.04f},M(0x6f9fc0,MAT,.5f));}}
 for(F x:{-6.6f,6.6f}){rod({x,0,3.4f},{x,2.6f,3.4f},.15f,M(0x7a5236,MAT,.6f),.11f,12);const F q[5][4]={{0,3.4f,0,.95f},{-.6f,3.0f,.1f,.7f},{.62f,3.1f,-.1f,.72f},{.1f,4.1f,.1f,.7f},{.2f,3.2f,.5f,.6f}};for(auto &o:q)orb({x+o[0],o[1],3.4f+o[2]},o[3],M(0x6fae5a,MAT,.6f),18);}
}
// Comisaría. noche apaga la ventana y enfría la luz.
void comisaria(F f,F noche,F hora,bool frente=true){
 pantallas();E.centro={0,2.3f,.4f};E.radio=8.5f;E.fondo={40,46,60};E.pulido=.30f;E.campo=.35f;E.nitido=5.5f;luzInterior({0,3.4f,.6f},6.8f,mix(V{1.04f,1.04f,1.0f},V{.86f,.90f,1.06f},noche));E.vineta=.30f;
 M mu(0x9db8cc,MAT,.3f,99),zo(0x41587c,MAT,.6f),oro(0xd9b04c,MAT,.5f),os(0x2f3d58,MAT,.6f);
 cube({0,-.05f,1},{12,.1f,10.6f},M(0xb9b2a8,LOSA,.35f,99));cube({0,7.05f,1},{12,.1f,10.6f},M(0xdfe6ea,MAT,.2f,99));cube({0,3.5f,-3.3f},{12,7.1f,.2f},mu);cube({0,.85f,-3.18f},{12,1.7f,.06f},zo);cube({0,1.74f,-3.16f},{12,.09f,.12f},os);
 for(int s:{-1,1}){cube({s*5.2f,3.5f,1},{.2f,7.1f,8.6f},mu);cube({s*5.07f,.85f,1},{.06f,1.7f,8.5f},zo);}cube({0,3.5f,5.4f},{12,7.1f,.2f},mu);cube({0,.85f,5.28f},{12,1.7f,.06f},zo);
 reloj({0,5.75f,-3.18f},X,Y,.60f,hora,0x2f3d58);lamina({0,4.62f,-3.185f},X*.98f,Y*.24f,T_POLI);cube({0,4.62f,-3.195f},{2.06f,.58f,.01f},os);
 cube({-2.75f,3.45f,-3.17f},{2.72f,1.82f,.06f},M(0x7a4a2c,MAT,.7f));lamina({-2.75f,3.45f,-3.135f},X*1.26f,Y*.81f,T_CORCHO);
 // Ventana con persiana y archivador.
 {V o{2.75f,3.6f,-3.17f};cube(o,{2.1f,2.0f,.04f},M(noche>.5f?0x20305e:0xdcefff,GLOW,0,99));if(noche>.5f){orb(o+V{.45f,.45f,.0f},.16f,M(0xfff4cf,GLOW,0,99),14);for(int k=0;k<5;k++)orb(o+V{-.8f+.37f*k,-.2f+.8f*azar(k,61),.02f},.018f,M(0xffffff,GLOW,0,99),6);}for(int k=0;k<9;k++)cube(o+V{0,1.0f-.10f*k*(noche>.5f?.55f:1.6f),.06f},{2.06f,.05f,.05f},M(0xf0ece2,MAT,.5f));for(int s:{-1,1})cube(o+V{s*1.08f,0,.04f},{.13f,2.2f,.12f},os);for(int s:{-1,1})cube(o+V{0,s*1.06f,.045f},{2.3f,.13f,.13f},os);}
 {V o{4.1f,0,-2.65f};cube(o+Y*1.15f,{1.1f,2.3f,.8f},M(0x7f8aa0,MAT,.8f));for(int k=0;k<3;k++){cube(o+V{0,.45f+.70f*k,.415f},{.94f,.60f,.03f},M(0x98a4ba,MAT,.7f));cube(o+V{0,.50f+.70f*k,.445f},{.30f,.06f,.03f},oro);}}
 fluorescente({0,6.85f,.2f},0,3.0f);if(cam.d.z>0)adornaFrente();else adornaComisaria(f,noche);(void)frente;
}
void mesa(V p,F w,F d,F h,int c=0x8a5a38){cube(p+Y*(h-.06f),{w,.12f,d},M(c,MAT,.8f));for(int s:{-1,1})for(int t:{-1,1})cube(p+V{s*(w*.5f-.14f),(h-.12f)*.5f,t*(d*.5f-.14f)},{.14f,h-.125f,.14f},M(mezcla(c,0x000000,.25f),MAT,.7f));}
void rosquilla(V p,V n,F r=.15f){EnMano _;V u=norm(cross(n,fabsf(n.y)<.9f?Y:X)),v=cross(n,u);ring(p,u*r,v*r,r*.50f,M(0xd99a55,MAT,.6f,99),26);ring(p+n*(r*.14f),u*r,v*r,r*.46f,M(0xf391b8,MAT,.4f,99),26);for(int k=0;k<9;k++){F t=k*.698f;orb(p+(u*cosf(t)+v*sinf(t))*(r*(1+.18f*(k%3-1)))+n*(r*.56f),r*.085f,M(k%3==0?0xffffff:k%3==1?0xffd24a:0x5ac8e8,GLOW,0,99),6);}}
void taza(V p,int c=0xf4f0e8){EnMano _;rod(p-Y*.13f,p+Y*.14f,.12f,M(c,MAT,.7f,99),.135f,20);disk(p+Y*.145f,.115f,.004f,M(0x5a3420,MAT,0,99));}
// Salón de noche con la tele encendida a la derecha.
void salon(F f){
 pantallas();E.centro={0,2,0};E.radio=8;E.fondo={30,26,44};E.campo=.3f;E.nitido=6;luzInterior({-.4f,2.8f,.8f},5.6f,{.88f,.80f,.84f});E.vineta=.36f;
 cube({0,-.05f,1},{12,.1f,9},M(0x9a6a48,TABLA,.35f,99));cube({0,4.9f,-3.0f},{12,10,.2f},M(0x5f7f92,MAT,.3f,99));for(int k=-9;k<=9;k++)cube({k*.62f,5.4f,-2.885f},{.24f,8.8f,.01f},M(0x6a8c9e,MAT,0,99));cube({0,.45f,-2.87f},{12,.9f,.06f},M(0xe8dcc8,MAT,.5f));cube({0,.012f,.8f},{6.4f,.02f,3.4f},M(0xa8485a,MAT,.4f,99));cube({0,.020f,.8f},{5.9f,.02f,2.9f},M(0xc9687a,MAT,.4f,99));
 {V o{.35f,4.6f,-2.87f};cube(o,{1.9f,1.9f,.05f},M(0x1f2c5a,GLOW,0,99));orb(o+V{.40f,.40f,.03f},.20f,M(0xfff4cf,GLOW,0,99),16);for(int k=0;k<6;k++)orb(o+V{-.75f+.28f*k,-.3f+1.0f*azar(k,65),.03f},.020f,M(0xffffff,GLOW,0,99),6);for(int s:{-1,1}){cube(o+V{s*1.0f,0,.03f},{.12f,2.1f,.12f},M(0xf0e6d4,MAT,.6f));cube(o+V{0,s*1.0f,.035f},{2.1f,.12f,.13f},M(0xf0e6d4,MAT,.6f));}cube(o+Z*.03f,{.07f,1.86f,.08f},M(0xf0e6d4,MAT,.5f));cube(o+Z*.035f,{1.86f,.07f,.045f},M(0xf0e6d4,MAT,.5f));}
 // Lámpara de pie.
 {V o{-3.0f,0,-1.9f};rod(o,o+Y*.07f,.40f,M(0x6a3a22,MAT,.6f),.34f,22);rod(o,o+Y*3.6f,.045f,M(0xc9962f,MAT,.6f),-1,8);rod(o+Y*3.4f,o+Y*4.15f,.62f,M(0xffdf9a,GLOW,0,99),.38f,24);halo(o+V{0,3.7f,.3f},1.6f,0xffd890,.5f);E.focos.push_back({o+V{0,3.6f,.8f},{.55f,.38f,.18f},4.5f});}
 adornaSalon(f);
 // Sofá girado hacia la tele.
 {V o{-1.55f,0,-.55f};const F y=.55f;auto L=[&](V v){return o+rot(v,y);};M t(0x3f8f86,MAT,.8f),c(0x55a89e,MAT,.7f);cube(L({0,.46f,0}),{2.9f,.56f,1.3f},t,y);cube(L({0,1.30f,-.62f}),{2.9f,1.62f,.34f},t,y);for(int s:{-1,1}){cube(L({s*1.52f,.80f,.02f}),{.34f,1.24f,1.40f},t,y);cube(L({s*.68f,.80f,.06f}),{1.30f,.20f,1.14f},c,y);}}
}
// Cocina: azulejo, encimera con limones y lámpara de techo.
const V lampC{0,5.35f,-.2f};
void cocina(F f){
 E.centro={0,2.3f,.2f};E.radio=8;E.fondo={60,60,54};E.campo=.3f;E.nitido=6;luzInterior({0,3.4f,.5f},6.6f,{1.10f,1.03f,.88f});E.vineta=.24f;
 cube({0,-.05f,1},{12,.1f,9},M(0xc98f62,LOSA,.35f,99));cube({0,3.4f,-2.6f},{12,7.0f,.2f},M(0xf6e3a8,MAT,.3f,99));cube({0,6.95f,1},{12,.1f,9},M(0xeadfc6,MAT,.3f,99));
 for(int j=0;j<4;j++)for(int i=-7;i<=7;i++)cube({i*.62f,1.95f+.62f*j,-2.48f},{.59f,.59f,.03f},M((i+j)%2?0x7fc4bc:0xe9f4ec,MAT,.35f));cube({0,4.20f,-2.46f},{12,.08f,.08f},M(0x3f8f86,MAT,.5f));
 cube({0,.78f,-1.95f},{10,1.56f,1.0f},M(0x4f9a90,MAT,.7f));cube({0,1.60f,-1.90f},{10.1f,.10f,1.16f},M(0xf4ead8,MAT,.7f));for(int k=-3;k<=3;k++){cube({k*1.35f,.80f,-1.435f},{1.16f,1.16f,.04f},M(0x62b0a4,MAT,.7f));orb({k*1.35f+.42f,1.15f,-1.39f},.05f,M(0xe3b04c,MAT,.5f),10);}
 // Baldas con botes y una montaña de limones exprimidos.
 for(int s:{-1,1}){V o{s*2.75f,4.75f,-2.30f};cube(o,{2.2f,.10f,.5f},M(0x8a5a38,MAT,.7f));for(int k=0;k<4;k++){V q=o+V{-.75f+.5f*k,.05f,.02f};rod(q,q+Y*(.45f+.12f*(k%2)),.17f,M(const_cast<int*>(colDia)[(k+(s>0)*2)%5],MAT,.7f),-1,16);rod(q+Y*(.45f+.12f*(k%2)),q+Y*(.55f+.12f*(k%2)),.18f,M(0xf4ead8,MAT,.6f),-1,16);}}
 for(int k=0;k<11;k++){V p{1.15f+.33f*(k%5)+.15f*(k/5),1.80f+.26f*(k/5),-1.75f+.14f*sinf(k*2.f)};limon(p,.17f,V{sinf(k*2.3f),.35f*cosf(k*1.7f),cosf(k*2.3f)*.7f});}for(int k=0;k<7;k++){V p{-2.9f+.38f*k,1.78f,-1.62f+.12f*sinf(k*3.f)};limon(p,.17f,V{.6f*sinf(k*1.9f),.55f,-.9f},true);}
 adornaCocina(f);rod(lampC+Y*.30f,{lampC.x,6.9f,lampC.z},.02f,M(0x3a2c30,MAT,0,99),-1,6);colgante(lampC,6.9f,0x2f8f7f,1.15f);
}
// ---- Psicólogos nuevos: ella, melena rizada y mono amarillo; él, alto, tupé pelirrojo, bigote y jersey de cuello vuelto.
void psicologo(Actor &a,int j){
 cuerpoBase(a);a.semilla=j?83:61;a.asim=j?1:-1;a.ancho=j?.94f:1.04f;a.dye=j?0xc2453f:0xf2b632;a.pelo=j?0xd9762e:0x2b1a1c;a.corte=j?.02f:.0f;a.frente=j?.02f:.05f;a.cutis=j?0xffeadb:0xd9a27c;
 a.prenda=[&a,j]{M os(0x271723,INK,0);if(j){a.banda(-pi,pi,.90f,1.0f,.010f,M(0xa33530,FABRIC,0));for(int k=0;k<3;k++)a.banda(-pi,pi,.12f+.22f*k,.18f+.22f*k,.006f,M(0xf6e3c8,FABRIC,0));}
  else{for(int s:{-1,1})a.tira(s*.17f,.98f,.55f,.055f,.055f,M(0x3f6fb0,INK,0),.014f);a.banda(-pi,pi,0,.55f,.007f,M(0x3f6fb0,FABRIC,0));for(int s:{-1,1})a.disco(s*.17f,.53f,.030f,M(0xffe2a0,INK,0),.020f);lineaTela(a,{{-.14f,.44f},{.14f,.44f},{.12f,.27f},{-.12f,.27f},{-.14f,.44f}},.006f,os,.015f);}};
 a.tocado=[&a,j]{M p(a.pelo,HAIR,.40f,5);
  if(j){for(int k=0;k<5;k++)rizo(a,{-.16f+.11f*k,.50f+.035f*k,.16f-.03f*k},.13f+.018f*k,p);for(int s:{-1,1})ball(a.face(s*.075f,-.105f,.03f),V{.095f,.042f,.045f}*a.cabeza,M(a.pelo,HAIR,.3f,5),a.yaw+a.turn,a.nod,a.tilt+s*-.25f,14);}
  else{for(int k=0;k<15;k++){F q=k*2*pi/15,c=cosf(q);rizo(a,{.54f*sinf(q),c>.35f?.42f:.14f+.10f*(k%2),.44f*c-.08f},c>.35f?.15f:.21f,p);}for(int k=0;k<7;k++){F q=pi*.55f+k*.317f;rizo(a,{.55f*sinf(q),-.22f,.42f*cosf(q)-.10f},.19f,p);}rizo(a,{0,.55f,-.05f},.24f,p);for(int s:{-1,1})orb(a.H({s*.40f,-.27f,.24f}),.045f,M(0x3ac0c8,GLOW,0,99),10);}};
}
// Exterior soleado común: cielo, bruma y suelo de hierba.
void campo(int hierba){E.exterior=true;E.niebla={214,228,232};E.densidad=.010f;luzExterior();cieloFijo(13,cam.y+72,760,60);cube({0,-.08f,-6},{60,.16f,44},M(hierba,MAT,.2f,99));}
// Huerto soñado: limoneros, colinas, valla y un sol que es una rodaja de limón.
void limonero(V o,F e,int s){M t(0x8a5a38,MAT,.6f),h(0x4f9a4a,MAT,.6f),h2(0x66b257,MAT,.5f);rod(o,o+Y*(1.9f*e),.20f*e,t,.13f*e,12);const F q[6][4]={{0,2.9f,0,.95f},{-.75f,2.55f,.1f,.68f},{.75f,2.60f,.05f,.70f},{-.30f,3.45f,.0f,.66f},{.42f,3.40f,-.1f,.66f},{.05f,2.55f,.55f,.60f}};for(int k=0;k<6;k++)orb(o+V{q[k][0],q[k][1],q[k][2]}*e,q[k][3]*e,k%2?h2:h,18);
 for(int k=0;k<10;k++){F x=1.15f*(azar(k,s)-.5f)*2,y=2.35f+1.35f*azar(k,s+1);F r=sqrtf(max(.05f,1.25f-x*x*.7f-(y-2.95f)*(y-2.95f)*.9f));limon(o+V{x,y,r*.92f}*e,.15f*e,V{.2f*(k%3-1),-1,.1f});}}
void huerto(F f){
 E.centro={0,2,0};E.radio=8;E.pulido=0;campo(0x9ccf6e);E.vineta=.14f;
 for(int k=0;k<5;k++)ball({-13.f+6.6f*k,-1.2f,-19.f-2.f*(k%2)},{6.2f,4.3f+1.2f*(k%2),4.f},M(k%2?0x86c06a:0x74b06a,MAT,.4f,99),0,0,0,26);
 {V o{3.0f,8.6f,-16};halo(o,4.2f,0xfff2a0,.55f);limon(o,1.75f,norm(o-cam.eye),true);for(int k=0;k<12;k++){F t=k*pi/6+f*.012f;V u=cam.r*sinf(t)+cam.u*cosf(t);rod(o+u*2.15f,o+u*(2.60f+.18f*(k%2)),.10f,M(0xffd92e,GLOW,0,99),.05f,8);}}
 limonero({-2.75f,0,-2.9f},1.18f,31);limonero({3.0f,0,-3.4f},1.22f,35);limonero({.35f,0,-6.2f},1.25f,39);limonero({-6.0f,0,-6.8f},1.3f,43);limonero({6.2f,0,-7.2f},1.3f,47);
 for(int k=-9;k<=9;k++){cube({k*.62f,.52f,-1.95f},{.26f,1.04f,.07f},M(0xfdf8ee,MAT,.6f));V c{k*.62f,1.04f,-1.95f};ball(c,{.13f,.12f,.036f},M(0xfdf8ee,MAT,.5f),0,0,0,10);}for(F y:{.34f,.78f})cube({0,y,-2.01f},{11.6f,.12f,.05f},M(0xeee4d0,MAT,.6f));
 adornaHuerto(f);for(int k=0;k<6;k++)limon({-2.6f+1.05f*k+.3f*sinf(k*3.f),.16f,.75f+.5f*sinf(k*2.1f)-.9f*(k==2||k==3)},.16f,V{sinf(k*1.7f),.1f,cosf(k*1.7f)});
 for(int k=0;k<26;k++){V o{-4.2f+8.4f*azar(k,71),0,-1.4f+4.2f*azar(k,72)};for(int s:{-1,0,1})rod(o,o+V{.07f*s,.16f,0},.018f,M(0x6fae4e,MAT,0,99),.004f,5);}
}
// Laboratorio de psicología: pared lila, pantalla de proyección, ventanal, ordenador y un cerebro de plástico.
// di: paso de la primera diapositiva a la segunda; b1 y b2, altura de cada barra (1 = completa).
void laboratorio(F f,F di,F b1,F b2){
 pantallas();E.centro={0,2.6f,-.4f};E.radio=8;E.fondo={60,54,74};E.campo=.3f;E.nitido=6;luzInterior({0,3.8f,.4f},7.2f,{1.05f,1.04f,1.06f});E.vineta=.22f;
 cube({0,-.05f,1},{13,.1f,9},M(0x8fa9b8,LOSA,.35f,99));cube({0,4.2f,-2.9f},{13,8.6f,.2f},M(0xcdbbe6,MAT,.3f,99));cube({0,.55f,-2.77f},{13,1.1f,.06f},M(0x7a62a8,MAT,.5f));cube({0,1.12f,-2.75f},{13,.08f,.12f},M(0xf6f1ff,MAT,.5f));cube({0,8.2f,1},{13,.1f,9},M(0xf0ebf8,MAT,.3f,99));
 cube({0,6.12f,-2.62f},{3.9f,.20f,.22f},M(0xe9e6ef,MAT,.7f));cube({0,4.78f,-2.70f},{3.66f,2.62f,.03f},M(0x2c2430,MAT,.4f,99));{const F W=1.75f,A=1.225f;const V o{0,4.78f,-2.675f};if(di<.999f)recorte(o-X*(W*di),X*(W*(1-di)),Y*A,T_PIZ,di,0,1,1);if(di>.001f)recorte(o+X*(W*(1-di)),X*(W*di),Y*A,T_PIZ2,0,0,di,1);if(di>.001f&&di<.999f)cube(o+V{W-2*W*di,0,.012f},{.05f,2*A,.02f},M(0x2c2430,INK,0,99));
  const F y0=o.y+A-825/1050.f*2*A;for(int k:{0,1}){F h=(k?b2*470:b1*90)/1050.f*2*A;if(h>.01f)cube({o.x-W+(k?1050:450)/1500.f*2*W,y0+h*.5f+.012f,-2.666f},{380/1500.f*2*W+.055f,h+.030f,.05f},M(0x2c2430,GLOW,0,99));if(h>.01f)cube({o.x-W+(k?1050:450)/1500.f*2*W,y0+h*.5f,-2.655f},{380/1500.f*2*W,h,.05f},M(k?0xffc832:0xf0625a,GLOW,.7f,99));}}cube({0,3.42f,-2.64f},{3.8f,.10f,.10f},M(0x4a4456,MAT,.6f));halo({0,4.78f,-2.3f},2.4f,0xffffff,.12f);
 // Estantería con cajas de test a la izquierda y planta a la derecha.
 for(int s:{-1,1}){V o{s*3.05f,0,-2.40f};cube(o+Y*2.2f,{1.7f,4.4f,.60f},M(0xf4ead8,MAT,.6f));for(int k=0;k<4;k++){cube(o+V{0,.60f+1.02f*k,.305f},{1.5f,.86f,.03f},M(0xb8a5d8,MAT,.4f,99));for(int j=0;j<4;j++){F h=.46f+.12f*((j+k)%3);const int c[5]={0xf0625a,0xffc832,0x3aa8a0,0x5b7fd0,0xf08a3a};cube(o+V{-.54f+.36f*j,.19f+1.02f*k+h*.5f,.34f},{.30f,h,.05f},M(c[(j*2+k+(s>0))%5],MAT,.6f));}}}
 adornaLaboratorio(f);
 // Mesa con ordenador y cerebro.
 cube({0,1.18f,1.0f},{6.4f,.12f,1.3f},M(0xf7f2ea,MAT,.7f));cube({0,.58f,1.0f},{6.0f,1.06f,1.0f},M(0x5fb0a8,MAT,.6f));
 {V o{1.62f,1.24f,.95f};cube(o+Y*.06f,{.95f,.12f,.75f},M(0xe6dcc4,MAT,.7f),-.45f);cube(o+Y*.50f,{.86f,.74f,.66f},M(0xefe6d0,MAT,.7f),-.45f);cube(o+Y*.50f+rot(Z,-.45f)*.335f,{.68f,.54f,.02f},M(0x2f5f58,MAT,.6f,99),-.45f);}
 {V o{-1.60f,1.24f,1.0f};rod(o,o+Y*.07f,.26f,M(0x3a3340,MAT,.6f),.22f,20);rod(o+Y*.07f,o+Y*.24f,.045f,M(0xb9bcc9,MAT,.6f),-1,8);for(int s:{-1,1}){ball(o+V{s*.145f,.50f,0},{.17f,.24f,.31f},M(0xf59ab0,MAT,.6f),0,0,0,18);for(int k=0;k<3;k++){vector<V> q;for(int j=0;j<=8;j++){F t=mix(-1.1f,1.1f,j/8.f);q.push_back(o+V{s*(.145f+(.10f*k-.08f)),.50f+.235f*sinf(t)*(1-.12f*k)+.02f*sinf(j*2.2f),.31f*cosf(t)*(1-.16f*fabsf(k-1.f))});}wire(q,.012f,M(0xc8607c,INK,0),6);}}}
}
// Hincha de la grada: cabeza de trazo negro, cara, pelo o gorro, camiseta y algo que agitar. s fija su aspecto.
void hincha(V o,F f,int s,F animo){
 const int ro[8]={0xf0625a,0xffc832,0x3aa8a0,0x5b7fd0,0xb07fd0,0xf08a3a,0x6fae5a,0xf6efe2},pe[7]={0x3a2620,0xb5622a,0xe8bc50,0x1f1a22,0xd9d4dc,0x8c3b22,0x6b4a30},pi_[5]={0xfff2e8,0xffe6d2,0xd9a27c,0xa8714c,0xfff2e8};
 int r1=int(azar(s,161)*7.99f),ti=int(azar(s,163)*6.99f),ge=int(azar(s,165)*4.99f);M ro1(ro[r1],MAT,.8f),ro2(ro[(r1+3)%8],MAT,0,99),pl(pe[int(azar(s,162)*6.99f)],MAT,.7f),pi1(pi_[int(azar(s,164)*4.99f)],MAT,.9f),ng(0x271723,GLOW,0,99);
 F w=f*(.24f+.08f*azar(s,166))+s*1.9f,sa=animo*.20f*fabsf(sinf(w)),la=.05f*sinf(f*.09f+s*2)+.10f*animo*sinf(w*.5f);V up=norm(V{la,1,0}),rr=norm(V{1,-la,0});V b=o+Y*sa;
 // Butaca, cuerpo y camiseta.
 cube(o+V{0,.34f,-.30f},{.82f,.74f,.08f},M(0x3f7fb8,MAT,.5f,99));
 ball(b+up*.36f,{.30f,.42f,.23f},ro1,0,0,-la,18);if(s%3==0)rod(b+up*.30f,b+up*.42f,.302f,ro2,.292f,18);else if(s%3==1)for(int j=0;j<2;j++)rod(b+up*(.18f+.24f*j),b+up*(.25f+.24f*j),.288f+.01f*(1-j),ro2,-1,18);else{discoPlano(b+up*.42f+Z*.245f,rr,up,.10f,ro2,18);}
 V h=b+up*1.06f;const F R=.385f;ball(h,{R,R*.97f,R*.94f},pi1,0,0,-la,24);
 auto H=[&](F x,F y,F z){return h+rr*(x*R)+up*(y*R)+Z*(z*R);};auto C=[&](F x,F y,F e=.02f){F z=sqrtf(max(.05f,1-x*x-y*y));return H(x,y,z*.94f)+Z*e;};
 // Cara: mira al podio, parpadea y grita cuando toca.
 F mx=clamp(-o.x*.045f,-.18f,.18f),pa=fmodf(f+s*17,71)<4?.12f:1;bool gafa=s%7==3;for(int q:{-1,1}){V e=C(q*.30f+mx,.10f);if(gafa){vector<V> g;for(int k=0;k<=16;k++){F t=k*pi/8;g.push_back(e+rr*(.085f*cosf(t))+up*(.085f*sinf(t))+Z*.02f);}wire(g,.013f,ng,6);}ball(e,{.036f,.058f*pa,.018f},ng,0,0,0,10);if(pa>.5f)orb(e+rr*-.010f+up*.020f+Z*.016f,.012f,M(0xffffff,GLOW,0,99),6);V c=C(q*.30f+mx,.42f+.10f*animo);rod(c-rr*.055f-up*(.012f*q),c+rr*.055f+up*(.012f*q),.013f,ng,-1,6);ball(C(q*.55f+mx*.6f,-.20f,.004f),{.060f,.036f,.014f},M(0xf4a08e,GLOW,0,99),0,0,0,10);}
 F gr=animo*(.45f+.55f*fabsf(sinf(w*.9f)));if(gr>.2f){V m=C(mx,-.36f);ball(m,{.105f,.095f*gr,.022f},ng,0,0,0,14);ball(m-up*(.040f*gr)+Z*.010f,{.066f,.038f*gr,.018f},M(0xe0525a,GLOW,0,99),0,0,0,10);}else{vector<V> g;for(int k=0;k<=8;k++){F x=mix(-.30f,.30f,k/8.f);g.push_back(C(x+mx,-.40f+(s%4==2?-.10f:.16f)*(x*x*11-.5f)*.5f));}wire(g,.015f,ng,6);}
 // Pelo y gorros.
 if(ti==0)for(int k=0;k<9;k++){F q=k*2*pi/9;orb(H(.82f*sinf(q),.55f+.22f*cosf(q)*-.6f,-.22f+.62f*cosf(q)*(cosf(q)>0?.95f:1)),.165f,pl,12);}
 if(ti==0||ti==5)orb(H(0,.92f,-.08f),.21f,pl,14);
 if(ti==1){ball(H(0,.52f,-.12f),{R*1.03f,R*.62f,R*.98f},pl,0,0,-la,20);orb(H(0,1.22f,-.18f),.145f,pl,12);}
 if(ti==2){V a=H(0,.40f,0);rod(a,a+up*.17f,.405f,ro1,.36f,24);ball(a+up*.17f,{.36f,.13f,.36f},ro1,0,0,-la,18);cube(a+Z*.42f+up*.03f,{.44f,.035f,.32f},ro2);orb(a+up*.30f,.035f,ro2,8);}
 if(ti==3){ball(H(0,.42f,-.16f),{R*1.07f,R*.74f,R*.98f},pl,0,0,-la,20);for(int q:{-1,1})ball(H(q*.98f,-.42f,-.22f),{.12f,.30f,.13f},pl,0,0,-la,12);for(int q:{-1,1})orb(H(q*.98f,-.02f,-.10f),.05f,ro1,8);}
 if(ti==4){for(int q:{-1,1})orb(H(q*.98f,.10f,-.15f),.13f,pl,10);for(int k=-2;k<=2;k++)orb(H(.44f*sinf(k*.6f)*1.6f,-.60f-.18f*cosf(k*.6f),.62f*cosf(k*.5f)),.115f,pl,10);}
 if(ti==5){ball(H(0,.50f,-.15f),{R*1.04f,R*.60f,R*.96f},pl,0,0,-la,20);for(int k=0;k<4;k++)orb(H(-.45f+.30f*k,.62f+.06f*(k%2),.66f),.105f,pl,10);}
 if(ti==6){V a=H(0,.55f,0);rod(a-up*.08f,a+up*.02f,.40f,ro2,.40f,22);rod(a+up*.0f,a+up*.52f,.36f,ro1,.02f,22);orb(a+up*.55f,.075f,ro2,10);}
 // Brazos: palmas, puños, banderín, manopla o pancarta.
 F an=S(.15f,.8f,animo);auto brazo=[&](int q,V d){V s0=b+up*.58f+rr*(q*.25f)+Z*.05f;V c=(s0+d)*.5f+rr*(q*.16f)-up*.06f;vector<V> g;for(int k=0;k<=8;k++){F t=k/8.f;g.push_back(mix(mix(s0,c,t),mix(c,d,t),t));}wire(g,.040f,ng,8);orb(d,.062f,ng,10);};
 V m0=b+up*.42f+Z*.34f,ab;for(int q:{-1,1}){F ag=sinf(w*1.3f+q);V alto=b+up*(1.44f+.10f*ag)+rr*(q*(.50f+.05f*ag))+Z*.10f;V re=m0+rr*(q*.13f);if(ge==0){F pal=.05f+.14f*fabsf(sinf(w*2));re=b+up*.62f+Z*.42f+rr*(q*pal);alto=re;}if(ge==3&&q<0)alto=re;V d=mix(re,alto,an);brazo(q,d);if(q>0)ab=d;}
 if(ge==1&&an>.3f){V t=ab+up*.62f+rr*(.10f*sinf(w));rod(ab-up*.08f,t,.016f,M(0x8a5a38,MAT,0,99),-1,6);V p=mix(ab,t,.60f),q=p+rr*(.42f)+up*(.16f+.05f*sinf(w*1.6f));tri({p,Z},{q,Z},{t,Z},ro1);tri({q,-Z},{p,-Z},{t,-Z},ro1);}
 if(ge==2&&an>.3f){cube(ab+up*.12f,{.22f,.26f,.12f},M(LIMA,MAT,.7f),0,0,-la);rod(ab+up*.22f+rr*.03f,ab+up*.48f+rr*.03f,.058f,M(LIMA,MAT,.7f),.050f,12);}
 if(ge==4&&an>.3f&&s%2){V p=b+up*1.78f+Z*.12f;cube(p,{1.02f,.42f,.03f},M(0xfdf9ee,MAT,.7f),0,0,-la);limon(p+rr*-.27f+Z*.04f,.105f,V{1,.2f,.1f});for(int k=0;k<2;k++)rod(p+rr*-.05f+up*(.07f-.14f*k)+Z*.022f,p+rr*(k?.28f:.38f)+up*(.07f-.14f*k)+Z*.022f,.020f,ro1,-1,6);}
}
// Pista de atletismo con grada: público de bolas de colores y banderines.
void pista(F f,F animo){adornaPista(f);
 E.centro={0,2.6f,0};E.radio=8;E.pulido=0;campo(0x7cbf62);E.vineta=.16f;
 cube({0,.006f,.6f},{40,.012f,5.6f},M(0xd2694a,MAT,.3f,99));for(int k=0;k<5;k++)cube({0,.016f,-1.9f+1.25f*k},{40,.008f,.07f},M(0xfdf6ea,MAT,0,99));
 for(int r=0;r<4;r++){cube({0,.55f+.80f*r,-4.6f-1.15f*r},{17,1.1f+1.6f*r,1.15f},M(r%2?0xd8dce6:0xc4cad8,MAT,.6f,99));for(int k=0;k<11;k++)hincha({(k-5)*1.30f+.45f*(r%2),1.10f+1.60f*r,-4.55f-1.15f*r},f,k*3+r*11+1,animo);for(int k=0;k<0;k++){int c=(k*7+r*5)%5;const int ro[5]={0xf0625a,0xffc832,0x3aa8a0,0x5b7fd0,0xb07fd0},pe[5]={0x3a2620,0xb5622a,0xe0b04a,0x1f1a22,0xd9d4dc};V o{(k-7)*1.06f+.35f*(r%2),1.10f+1.60f*r+.10f*animo*fabsf(sinf(f*.30f+k*1.7f+r)),-4.6f-1.15f*r};ball(o+Y*.25f,{.27f,.34f,.22f},M(ro[c],MAT,.6f),0,0,0,10);orb(o+Y*.80f,.30f,M(0xfff0e4,MAT,.7f),12);ball(o+V{0,.90f,-.05f},{.31f,.26f,.30f},M(pe[(c+r)%5],MAT,.5f),0,0,0,10);if(animo>.3f&&(k+r)%2)for(int s:{-1,1})rod(o+V{s*.24f,.42f,0},o+V{s*.42f,.95f+.12f*sinf(f*.5f+k),.05f},.05f,M(0x271723,MAT,0,99),-1,6);}}
 cube({0,.72f,-3.75f},{17,1.0f,.14f},M(0x2f6fb0,MAT,.6f));cube({0,1.26f,-3.75f},{17,.10f,.20f},M(0xfdf6ea,MAT,.6f));
 for(int s:{-1,1})rod({s*3.9f,0,-2.9f},{s*3.9f,6.6f,-2.9f},.08f,M(0xfdf6ea,MAT,.6f),-1,10);{V p;for(int k=0;k<=16;k++){F t=k/16.f;V q{mix(-3.9f,3.9f,t),6.5f-.9f*4*t*(1-t),-2.9f};if(k)rod(p,q,.018f,M(0x3a3340,MAT,0,99),-1,5);const int c[4]={0xf0625a,0xffc832,0x3aa8a0,0x5b7fd0};if(k&&k<16){F w=.06f*sinf(f*.2f+k);tri({q+X*-.18f,Z},{q+X*.18f,Z},{q+V{w,-.46f,.05f},Z},M(c[k%4],MAT,0,99));}p=q;}}
}
// Pared de medir de la foto policial, con flash y trípode.
void retratoPolicial(F f){
 E.centro={0,2.3f,0};E.radio=6;E.fondo={56,52,50};E.campo=.25f;E.nitido=5;luzInterior({.2f,3.0f,.9f},5.6f,{1.08f,1.03f,.92f});E.vineta=.32f;
 cube({0,-.05f,1},{12,.1f,9},M(0x7f6a62,MAT,.35f,99));cube({0,5.6f,-1.75f},{14,11.6f,.2f},M(0xd2a24a,MAT,.3f,99));cube({0,.30f,-1.60f},{14,.6f,.08f},M(0x7a4a2c,MAT,.6f));cube({0,2.75f,-1.60f},{4.36f,4.36f,.05f},M(0x3a3340,MAT,.5f,99));lamina({0,2.75f,-1.565f},X*2.1f,Y*2.1f,T_FICHA);
 adornaRetrato(f);
 // Foco con paraguas blanco.
 {V o{2.05f,0,.55f};for(int k=0;k<3;k++){F t=k*2*pi/3;rod(o+Y*.75f,o+V{.42f*sinf(t),.03f,.42f*cosf(t)},.032f,M(0x3a3340,MAT,.5f),-1,7);}rod(o+Y*.70f,o+Y*3.95f,.035f,M(0x3a3340,MAT,.5f),-1,8);V n=norm(V{-1,-.30f,-.30f}),u=norm(cross(n,Y)),v=cross(u,n),c=o+Y*4.0f;torno(c-n*.30f,u,v,n,{{0,0},{.35f,.06f},{.62f,.20f},{.80f,.40f}},M(0xfffaf0,MAT,.6f,99),20);rod(c-n*.28f,c+n*.42f,.022f,M(0x3a3340,MAT,.5f),-1,6);orb(c+n*.10f,.13f,M(0xfff6d0,GLOW,0,99),14);halo(c+n*.15f,1.0f,0xfff0c0,.40f);}
}
// Cine de verano: pantalla sobre postes, bombillas, luna y estrellas.
void cine(F f,int tile,F haz=1){
 pantallas();E.centro={0,2,0};E.radio=9;E.fondo={24,30,66};E.campo=0;E.pulido=0;luzInterior({0,4.2f,-1.4f},7.2f,{.62f,.68f,.92f});E.vineta=.34f;E.pielS={.42f,.42f,.62f};E.pielL={.74f,.76f,.94f};
 cube({0,-1.34f,-4},{40,.1f,30},M(0x35604a,MAT,.2f,99));cube({0,-1.18f,5.2f},{16,.26f,6.4f},M(0x3f6a50,MAT,.2f,99));cube({0,24,-24},{80,66,.1f},M(0x26357a,GLOW,0,99));for(int k=0;k<6;k++)ball({-15.f+6*k,-1,-21},{5.4f,4.4f+1.3f*(k%2),2},M(0x1b2856,GLOW,0,99),0,0,0,22);
 for(int k=0;k<90;k++)orb({-14+28*azar(k,41),6+24*azar(k,42),-23},.060f+.075f*azar(k,43)*(.6f+.4f*sinf(f*.15f+k)),M(0xfff8e0,GLOW,0,99),6);{V o{-6.8f,21.0f,-22.5f};halo(o,3.0f,0xfff2c0,.40f);orb(o,1.15f,M(0xfff4cf,GLOW,0,99),26);}
 for(int s:{-1,1}){rod({s*2.7f,-1.3f,-3.75f},{s*2.7f,2.2f,-3.75f},.13f,M(0x5a4632,MAT,.5f),-1,12);rod({s*2.7f,-1.3f,-5.0f},{s*2.7f,3.4f,-3.75f},.08f,M(0x5a4632,MAT,.5f),-1,8);}cube({0,4.35f,-3.58f},{6.24f,4.74f,.20f},M(0xf4ead8,MAT,.5f,99));cube({0,4.35f,-3.475f},{6.02f,4.52f,.03f},M(0x0e0b14,MAT,.4f,99));lamina({0,4.35f,-3.44f},X*2.96f,Y*2.22f,tile);
 for(int s:{-1,1}){rod({s*4.4f,-1.3f,-1.0f},{s*4.4f,7.7f,-1.0f},.07f,M(0x5a4632,MAT,.5f),-1,8);}{V p;for(int k=0;k<=14;k++){F t=k/14.f;V q{mix(-4.4f,4.4f,t),7.6f-.75f*4*t*(1-t),-1.0f};if(k)rod(p,q,.018f,M(0x1a1626,MAT,0,99),-1,5);if(k&&k<14){orb(q-Y*.13f,.095f,M(k%2?0xffe08a:0xffb06a,GLOW,0,99),10);halo(q-Y*.13f,.42f,0xffd080,.42f);}p=q;}}
 adornaCine(f);halo({0,4.35f,-3.1f},4.6f,0xbfe6ff,.22f);E.focos.push_back({{0,4.2f,-2.2f},{.40f,.48f,.60f},7});
 if(haz>0)for(int s:{-1,1})velo({s*.1f-.12f,7.9f,7.5f},{s*.1f+.12f,7.9f,7.5f},{2.7f,4.35f+s*1.9f,-3.3f},{-2.7f,4.35f+s*1.9f,-3.3f},0xcfe8ff,.08f*haz);
}
