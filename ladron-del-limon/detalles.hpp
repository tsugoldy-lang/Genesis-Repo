// Atrezo: lo que llena paredes, techos, mesas y suelos. Todo se coloca con un origen y un giro (z local sale de la pared).
#pragma once
void taza(V p,int c);
struct Loc{V o;F y=0;V operator()(F a,F b,F c)const{return o+rot(V{a,b,c},y);}V d(V v)const{return rot(v,y);}};
const int LIB[8]={0xd8433b,0x2f7f9d,0xf0b63a,0x4f9a5a,0x8a5fb0,0xe58a4a,0x35507a,0xf0e2c6};
// Lámina enmarcada. k elige dibujo del atlas T_CUADROS (4 x 2).
void cuadro(V o,F y,F w,F h,int k,int marco=0x7a4a2c){Loc L{o,y};cube(L(0,0,.03f),{w+.16f,h+.16f,.06f},M(marco,MAT,.6f),y);F u=(k%4)/4.f,v=(k/4)/2.f;recorte(L(0,0,.066f),L.d(X)*(w*.5f),Y*(h*.5f),T_CUADROS,u+.004f,v+.006f,u+.246f,v+.494f);}
void rotuloPared(V o,F y,F w,F h,int tile,int marco=0x3a3340){Loc L{o,y};cube(L(0,0,.03f),{w+.12f,h+.12f,.06f},M(marco,MAT,.6f),y);lamina(L(0,0,.066f),L.d(X)*(w*.5f),Y*(h*.5f),tile);}
void maceta(V o,F e=1,int c=0xd0694a,int tipo=0){
 rod(o,o+Y*(.46f*e),.22f*e,M(c,MAT,.7f),.31f*e,20);rod(o+Y*(.42f*e),o+Y*(.52f*e),.345f*e,M(mezcla(c,0xffffff,.18f),MAT,.6f),.345f*e,20);disk(o+Y*(.525f*e),.29f*e,.01f,M(0x4a3024,MAT,0,99));
 V b=o+Y*(.50f*e);M h(0x3f8f52,MAT,.6f),h2(0x5fae5e,MAT,.6f);
 if(tipo==0)for(int k=0;k<11;k++){F t=k*2.4f,q=.30f+.42f*(k%3)*.5f,al=1.35f-.32f*(k%3)-.03f*k;V p=b+V{sinf(t)*q,al,cosf(t)*q*.7f}*e;rod(b,p,.020f*e,M(0x3a7a44,MAT,0,99),-1,5);ball(p,V{.23f,.085f,.17f}*e,k%2?h:h2,t,.5f*cosf(t),.6f*sinf(t),12);}
 else if(tipo==1)for(int k=0;k<9;k++){F t=k*.698f,a=.18f+.10f*(k%2);V p=b+V{sinf(t)*a*3.0f,1.35f-.25f*(k%2),cosf(t)*a*2.0f}*e;rod(b+V{sinf(t),0,cosf(t)}*(.08f*e),p,.085f*e,k%2?h:h2,.008f,8);}
 else{ball(b+Y*(.34f*e),V{.26f,.40f,.26f}*e,h,0,0,0,18);for(int s:{-1,1}){ball(b+V{s*.32f,.42f+.08f*s,0}*e,V{.12f,.20f,.12f}*e,h2,0,0,0,12);rod(b+V{s*.18f,.30f+.06f*s,0}*e,b+V{s*.32f,.32f+.08f*s,0}*e,.08f*e,h2,-1,8);}orb(b+V{.05f,.76f,.10f}*e,.09f*e,M(0xf06a8a,MAT,.4f),10);}
}
void libros(V o,F y,F w,F alto,int s){Loc L{o,y};F x=-w*.5f;for(int k=0;x<w*.5f-.08f;k++){F g=.085f+.075f*azar(k,s),h=alto*(.70f+.30f*azar(k,s+1));if(x+g>w*.5f)break;int c=LIB[int(azar(k,s+2)*7.99f)];cube(L(x+g*.5f,h*.5f,0),{g-.012f,h,.24f},M(c,MAT,.6f),y);cube(L(x+g*.5f,h*.74f,.123f),{g-.03f,.035f,.012f},M(0xfff0c8,MAT,0,99),y);x+=g;}}
void archivadores(V o,F y,int n,F e,int s){Loc L{o,y};for(int k=0;k<n;k++){F x=(k-(n-1)*.5f)*.24f*e;int c=LIB[(k*3+s)%7];cube(L(x,.36f*e,0),V{.215f,.72f,.34f}*e,M(c,MAT,.6f),y);cube(L(x,.46f*e,.173f*e),V{.13f,.24f,.012f}*e,M(0xfdf6ea,MAT,.3f,99),y);rod(L(x,.17f*e,.170f*e),L(x,.17f*e,.185f*e),.04f*e,M(0x3a3340,MAT,0,99),-1,10);}}
void copaD(V o,F e){M g(0xf2b632,MAT,.7f);rod(o,o+Y*(.10f*e),.13f*e,M(0x5a2f1c,MAT,.5f),.11f*e,14);rod(o+Y*(.10f*e),o+Y*(.24f*e),.03f*e,g,-1,8);rod(o+Y*(.24f*e),o+Y*(.50f*e),.07f*e,g,.17f*e,16);for(int s:{-1,1})ring(o+V{s*.17f,.38f,0}*e,X*(.08f*e),Y*(.09f*e),.016f*e,g,14);}
void tarro(V o,F r,F h,int c,int t=0xf4ead8){rod(o,o+Y*h,r,M(c,MAT,.6f),-1,16);rod(o+Y*h,o+Y*(h+.07f),r*1.06f,M(t,MAT,.5f),-1,16);rod(o+Y*(h*.35f),o+Y*(h*.70f),r*1.02f,M(0xfdf6ea,MAT,0,99),-1,16);}
// Balda con escuadras. tipo: 0 libros, 1 archivadores y copa, 2 tarros, 3 mezcla casera.
void balda(V o,F y,F w,int tipo,int s,int c=0x8a5a38){Loc L{o,y};cube(L(0,0,.20f),{w,.08f,.42f},M(c,MAT,.7f),y);for(int q:{-1,1}){rod(L(q*(w*.5f-.18f),-.04f,.34f),L(q*(w*.5f-.18f),-.30f,.03f),.022f,M(mezcla(c,0,.35f),MAT,.4f),-1,6);}
 V p=L(0,.04f,.20f);
 if(tipo==0){libros(L(-w*.17f,.04f,.18f),y,w*.60f,.52f,s);maceta(L(w*.36f,.04f,.20f),.34f,0xd0694a,s%3);}
 if(tipo==1){int n=int(w*.62f/.21f);archivadores(L(-w*.17f,.04f,.19f),y,n,.86f,s);copaD(L(w*.34f,.04f,.20f),.95f);}
 if(tipo==2)for(int k=0;k<int(w/.36f);k++)tarro(L(-w*.5f+.24f+.36f*k,.04f,.20f),.13f,.26f+.12f*(k%2),LIB[(k*3+s)%7]);
 if(tipo==3){libros(L(-w*.27f,.04f,.18f),y,w*.40f,.46f,s);cube(L(w*.08f,.22f,.18f),{.30f,.36f,.05f},M(0xe3b04c,MAT,.6f),y,-.12f);tarro(L(w*.26f,.04f,.20f),.09f,.30f,0x5fb0a8);maceta(L(w*.40f,.04f,.20f),.30f,0x5b7fd0,(s+1)%3);}(void)p;}
void papelera(V o,int c=0x6d7486){rod(o,o+Y*.62f,.24f,M(c,MAT,.7f),.31f,20);rod(o+Y*.60f,o+Y*.66f,.33f,M(mezcla(c,0xffffff,.2f),MAT,.5f),-1,20);for(int k=0;k<4;k++)ball(o+V{.13f*sinf(k*1.7f),.70f+.05f*(k%2),.13f*cosf(k*1.7f)},{.13f,.11f,.12f},M(0xfbf6ea,MAT,.5f),k,.3f,.2f,7);}
void montonPapel(V o,F y,int n,F e=1){for(int k=0;k<n;k++)cube(o+Y*((.02f+.036f*k)*e),V{.50f,.030f,.66f}*e,M(k%3==1?0xe8dfc8:0xfdf9ee,MAT,.4f),y+.16f*sinf(k*2.3f));}
void boteLapices(V o,F e=1,int c=0x3aa8a0){rod(o,o+Y*(.32f*e),.13f*e,M(c,MAT,.7f),-1,18);rod(o+Y*(.20f*e),o+Y*(.25f*e),.134f*e,M(0xfdf6ea,MAT,0,99),-1,18);for(int k=0;k<5;k++){F t=k*1.256f;V a=o+V{.06f*sinf(t),.20f,.06f*cosf(t)}*e,b=o+V{.15f*sinf(t),.60f+.06f*(k%2),.15f*cosf(t)}*e;rod(a,b,.022f*e,M(LIB[k],MAT,.4f),-1,7);rod(b,b+(b-a)*.16f,.022f*e,M(0xf0cfa0,MAT,0,99),.004f*e,7);}}
void telefono(V o,F y,F e=1,int c=0xc8322f){Loc L{o,y};cube(L(0,.09f*e,0),V{.52f,.18f,.44f}*e,M(c,MAT,.7f),y);rod(L(0,.18f*e,.05f*e),L(0,.21f*e,.05f*e),.14f*e,M(0xfdf6ea,MAT,.4f),-1,18);rod(L(-.27f*e,.29f*e,-.08f*e),L(.27f*e,.29f*e,-.08f*e),.045f*e,M(c,MAT,.5f),-1,9);for(int s:{-1,1})rod(L(s*.27f*e,.31f*e,-.08f*e),L(s*.27f*e,.19f*e,-.08f*e),.085f*e,M(c,MAT,.6f),-1,12);}
void enchufe(V o,F y=0){Loc L{o,y};cube(L(0,0,.015f),{.26f,.26f,.03f},M(0xfdf9ee,MAT,.5f),y);for(int s:{-1,1})rod(L(s*.05f,0,.03f),L(s*.05f,0,.036f),.02f,M(0x3a3340,INK,0,99),-1,8);}
void extintor(V o){rod(o,o+Y*.62f,.15f,M(0xd8322f,MAT,.8f),-1,18);ball(o+Y*.62f,{.15f,.09f,.15f},M(0xd8322f,MAT,.6f),0,0,0,14);rod(o+Y*.68f,o+Y*.80f,.04f,M(0x3a3340,MAT,.5f),-1,8);cube(o+V{.05f,.82f,0},{.24f,.05f,.07f},M(0x3a3340,MAT,.5f));rod(o+Y*.24f,o+Y*.42f,.153f,M(0xfdf6ea,MAT,0,99),-1,18);wire({o+V{.10f,.76f,.02f},o+V{.24f,.60f,.08f},o+V{.22f,.26f,.10f}},.022f,M(0x2c2430,MAT,0),6);}
void percha(V o){rod(o,o+Y*3.0f,.045f,M(0x7a4a2c,MAT,.6f),-1,9);for(int k=0;k<4;k++){F t=k*pi/2+.4f;rod(o+Y*.16f,o+V{.42f*sinf(t),.02f,.42f*cosf(t)},.035f,M(0x7a4a2c,MAT,.5f),-1,7);rod(o+Y*2.75f,o+V{.26f*sinf(t),3.02f,.26f*cosf(t)},.028f,M(0x7a4a2c,MAT,.4f),-1,6);}orb(o+Y*3.04f,.08f,M(0xe3b04c,MAT,.5f),10);
 {V p=o+V{.24f,2.96f,.12f};ball(p,{.34f,.17f,.34f},M(0x27436f,MAT,.6f),0,0,.35f,16);}ball(o+V{-.18f,2.10f,.14f},{.27f,.74f,.17f},M(0x9a6a48,MAT,.6f),0,0,0,16);}
void radiador(V o,F y,F w){Loc L{o,y};int n=int(w/.17f);for(int k=0;k<n;k++)cube(L((k-(n-1)*.5f)*.17f,0,.10f),{.125f,.84f,.16f},M(0xf0ece2,MAT,.6f),y);for(F h:{-.30f,.30f})cube(L(0,h,.09f),{w,.07f,.08f},M(0xd8d2c4,MAT,.4f),y);}
void fuenteAgua(V o){cube(o+Y*.62f,{.56f,1.24f,.52f},M(0xe9e6ef,MAT,.7f));cube(o+V{0,.95f,.265f},{.36f,.32f,.02f},M(0x8a92a8,MAT,.4f));for(int s:{-1,1})cube(o+V{s*.09f,1.03f,.30f},{.07f,.07f,.08f},M(s<0?0x3a7bd0:0xd8433b,MAT,.4f));rod(o+Y*1.24f,o+Y*1.34f,.12f,M(0x8fd0ee,MAT,.5f),.22f,18);rod(o+Y*1.34f,o+Y*1.88f,.24f,M(0x9ddaf4,MAT,.6f),-1,20);ball(o+Y*1.88f,{.24f,.07f,.24f},M(0xb8e6f8,MAT,.4f),0,0,0,14);}
void taburete(V o,F h=1.0f,int c=0xe58a4a){for(int k=0;k<4;k++){F t=k*pi/2+pi/4;rod(o+V{.34f*sinf(t),.02f,.34f*cosf(t)},o+V{.22f*sinf(t),h-.04f,.22f*cosf(t)},.036f,M(0x7a4a2c,MAT,.5f),-1,7);}rod(o+Y*(h-.05f),o+Y*(h+.05f),.36f,M(c,MAT,.7f),-1,22);}
void vigas(F y,F x0,F x1,F z0,F z1,F paso,int c,F g=.26f){for(F z=z0;z<=z1;z+=paso)cube({(x0+x1)*.5f,y-g*.5f,z},{x1-x0,g,g},M(c,MAT,.6f,99));}
void tablasTecho(F y,F paso,int c){for(F x=-5.f;x<=5.f;x+=paso)cube({x,y,1},{.035f,.03f,9},M(c,MAT,0,99));}
void gato(V o,F y,F f,int c=0xe08a3a){Loc L{o,y};F r=1+.03f*sinf(f*.09f);M p(c,MAT,.8f),q(mezcla(c,0,.25f),MAT,0,99);ball(L(0,.21f,0),{.46f,.22f*r,.30f},p,y,0,0,20);for(int k=0;k<3;k++)ball(L(-.16f+.17f*k,.23f*r+.02f,0),{.035f,.205f,.285f},q,y,0,0,12);ball(L(.42f,.24f,.14f),{.19f,.17f,.18f},p,y,0,0,16);for(int s:{-1,1}){V b=L(.42f+s*.10f,.36f,.12f);rod(b,b+Y*.13f,.065f,p,.005f,7);wire({L(.42f+s*.085f-.04f,.26f,.315f),L(.42f+s*.085f,.245f,.325f),L(.42f+s*.085f+.04f,.26f,.315f)},.011f,tinta,5);}orb(L(.42f,.215f,.325f),.018f,M(0xf0788a,GLOW,0,99),6);vector<V> t;for(int k=0;k<=8;k++){F a=k/8.f;t.push_back(L(-.40f+.62f*a,.09f+.02f*sinf(f*.1f+k),.16f+.24f*sinf(a*pi*.8f)));}wire(t,.055f,p,8);}
void paloma(V o,F y,F f,int s){Loc L{o,y};F pi2=max(0.f,sinf(f*.16f+s*2.1f));ball(L(0,.17f,0),{.12f,.12f,.21f},M(0x9aa2b8,MAT,.6f),y,.15f,0,14);ball(L(0,.16f,-.20f),{.07f,.03f,.12f},M(0x6d7690,MAT,.4f),y,0,0,8);V h=L(0,.36f-.20f*pi2,.17f+.08f*pi2);rod(L(0,.22f,.12f),h,.055f,M(0x5f9a8a,MAT,0),-1,8);orb(h,.080f,M(0x8a92aa,MAT,.6f),10);rod(h+L.d({0,-.01f,.06f}),h+L.d({0,-.03f,.14f}),.025f,M(0xf0a03a,MAT,0,99),.004f,6);for(int q:{-1,1}){orb(h+L.d({q*.06f,.02f,.045f}),.016f,M(0x271723,GLOW,0,99),6);rod(L(q*.05f,.08f,0),L(q*.05f,.0f,.02f),.012f,M(0xe0705a,MAT,0,99),-1,5);}}
void mariposa(V o,F f,int c,F e=1){F a=.35f+.85f*fabsf(sinf(f*.55f+o.x*3));for(int s:{-1,1})for(int k:{0,1}){V u=cam.r*(s*cosf(a))+cam.d*(-sinf(a)*.6f),p=o+u*(.10f*e)+cam.u*((k?-.05f:.06f)*e);discoPlano(p,norm(u)*1.f,cam.u,(k?.07f:.10f)*e,M(c,GLOW,0,99),12);}rod(o-cam.u*(.09f*e),o+cam.u*(.10f*e),.016f*e,M(0x271723,GLOW,0,99),-1,6);}
void flor(V o,F f,int c,F e=1){V p=o+V{.03f*sinf(f*.07f+o.x*4),.34f*e,0};rod(o,p,.016f,M(0x4f9a4a,MAT,0,99),-1,5);for(int k=0;k<5;k++){F t=k*1.2566f;orb(p+(cam.r*sinf(t)+cam.u*cosf(t))*(.065f*e),.045f*e,M(c,MAT,.3f,99),8);}orb(p-cam.d*(.03f*e),.045f*e,M(0xffd24a,GLOW,0,99),8);}
void cesta(V o,F e,int n){rod(o,o+Y*(.46f*e),.34f*e,M(0xc98a4a,MAT,.8f),.44f*e,22);for(int k=0;k<3;k++)ring(o+Y*((.10f+.15f*k)*e),X*((.365f+.032f*k)*e),Z*((.365f+.032f*k)*e),.030f*e,M(k%2?0xa86a34:0xdca25a,MAT,0,99),24);{vector<V> q;for(int k=0;k<=12;k++){F t=k*pi/12;q.push_back(o+V{.42f*cosf(t),.46f+.42f*sinf(t),0}*e);}wire(q,.028f*e,M(0xa86a34,MAT,.4f),8);}for(int k=0;k<n;k++){F t=k*2.4f,q=.30f*sqrtf((k+.4f)/n);limon(o+V{q*sinf(t),.50f+.14f*(1-q*2.6f),q*cosf(t)}*e,.145f*e,V{sinf(t),.4f,cosf(t)});}}
// ---- Un remate por lugar
void adornaBanco(F f,int k,bool rejas){
 const int oro=0xe3b04c;M o(oro,MAT,.5f);int md=k?0x6a4468:0x8a5230;
 vigas(7.38f,-5.4f,5.4f,-2.3f,5.6f,1.55f,k?0x7a5878:0xa56a42);
 // Detrás del cajero: baldas con libros de cuentas y cajas de monedas.
 balda({.62f,3.95f,-3.40f},0,1.9f,1,3+k,md);balda({.62f,2.85f,-3.40f},0,1.9f,k?0:3,8+k,md);cuadro({4.55f,3.6f,-3.40f},0,1.0f,1.3f,k?3:0,oro);cuadro({-4.75f,3.7f,-3.40f},0,.95f,1.2f,k?1:6,oro);
 // Mostrador: lámpara, timbre, sellos, montones y macetas.
 for(int s:{-1,1}){V p{s*2.15f,1.56f,.30f};rod(p,p+Y*.05f,.17f,o,-1,16);rod(p+Y*.05f,p+Y*.52f,.022f,o,-1,7);ball(p+Y*.56f,{.32f,.11f,.15f},M(k?0xb5304a:0x2f8f5a,MAT,.7f),0,0,0,16);halo(p+V{0,.42f,.08f},.34f,0xffe9a0,.45f);}
 montonPapel({-3.0f,1.565f,.22f},.2f,6,.8f);boteLapices({-1.62f,1.56f,.30f},.62f,k?0xf0b63a:0xd8433b);{V p{1.62f,1.56f,.32f};rod(p,p+Y*.04f,.13f,M(0x3a3340,MAT,.5f),-1,16);ball(p+Y*.05f,{.11f,.10f,.11f},o,0,0,0,14);orb(p+Y*.16f,.025f,o,8);}montonPapel({3.05f,1.565f,.22f},-.2f,3,.8f);maceta({3.75f,1.56f,.22f},.5f,0x5b7fd0,2);
 // Frontal: moneda dorada en cada panel.
 for(int j=-3;j<=3;j++){V p{j*1.5f,.78f,.44f};rod(p,p+Z*.030f,.27f,o,-1,26);rod(p+Z*.030f,p+Z*.040f,.205f,M(0xf6d27a,MAT,.3f,99),-1,22);cube(p+Z*.045f,{.055f,.24f,.014f},M(0x9a6a1c,MAT,0,99));}
 maceta({-2.95f,0,1.05f},1.12f,k?0xf0e4d0:0x35508a,k);{V p{3.05f,0,1.0f};cube(p+Y*.78f,{.86f,1.56f,.30f},M(md,MAT,.7f));for(int r=0;r<3;r++)for(int c:{-1,0,1}){cube(p+V{c*.26f,.42f+.46f*r,.165f},{.22f,.36f,.03f},M(LIB[(r*3+c+4+k)%7],MAT,.5f));cube(p+V{c*.26f,.48f+.46f*r,.183f},{.14f,.05f,.01f},M(0xfdf6ea,MAT,0,99));}}
 if(rejas){camaraSeg({-2.75f,5.82f,.45f},{-.4f,2.4f,2.4f},1.0f,f);rod({-2.75f,5.98f,.40f},{-2.75f,7.4f,.40f},.035f,M(0x8a92a8,MAT,.4f),-1,7);{V p{0,5.62f,.10f};copaD(p,1.15f);}}
 rod({0,7.36f,2.1f},{0,7.42f,2.1f},.95f,M(0xf8eed8,MAT,.4f,99),1.05f,32);
}
void adornaEntrada(F f,int k){
 const int oro=0xe3b04c;int md=k?0x6a4468:0x8a5230;vigas(7.38f,-5.4f,5.4f,2.35f,5.6f,1.55f,k?0x7a5878:0xa56a42);
 rotuloPared({0,5.55f,6.19f},pi,2.7f,.62f,T_GRACIAS,oro);reloj({0,6.52f,6.18f},X*-1,Y,.42f,k?14.9f:14.4f,k?0x34508a:0x2f6b5a);
 for(int s:{-1,1}){maceta({s*2.25f,0,5.72f},1.15f,k?0xf0e4d0:0x35508a,k);cuadro({s*3.6f,6.15f,6.19f},pi,1.3f,.90f,s<0?0:3,oro);aplique({s*2.12f,3.9f,6.12f},.8f,1,-1);
  cube({s*3.6f,2.72f,6.0f},{2.5f,.10f,.36f},M(md,MAT,.6f));for(int j:{-1,1})maceta({s*3.6f+j*.7f,2.77f,6.0f},.36f,0xd0694a,2);}
 // Mesa de impresos y banco de espera.
 cube({-4.2f,1.08f,4.4f},{1.2f,.10f,1.9f},M(md,MAT,.7f));for(int s:{-1,1})cube({-4.2f,.52f,4.4f+s*.75f},{1.0f,1.02f,.12f},M(md,MAT,.6f));montonPapel({-4.2f,1.135f,4.0f},.2f,5,.8f);boteLapices({-4.0f,1.13f,4.85f},.7f);
 cube({4.3f,.62f,4.2f},{1.1f,.16f,2.5f},M(k?0xb5304a:0x2f8f7a,MAT,.7f));for(int s:{-1,1})cube({4.3f,.27f,4.2f+s*.95f},{.9f,.52f,.12f},M(oro,MAT,.5f));enchufe({1.95f,2.15f,6.19f},pi);
}
void adornaCalle(F f){
 M hi(0x2c2a3a,MAT,.6f),oro(0xe3b04c,MAT,.5f);
 for(int s:{-1,1}){{V p{s*1.95f,3.55f,.02f};rod(p,p+V{0,.10f,.26f},.03f,hi,-1,7);V q=p+V{0,-.10f,.28f};cube(q,{.26f,.40f,.26f},M(0xffe9a8,GLOW,0));rod(q+Y*.20f,q+Y*.36f,.22f,hi,.03f,4);cube(q-Y*.22f,{.30f,.05f,.30f},hi);}
  maceta({s*1.92f,0,1.12f},1.0f,0x2f6b5a,1);
  V w{s*3.97f,2.85f,.0f};cube(w+Z*.02f,{1.02f,2.5f,.06f},M(0xdcc8a2,MAT,.6f));cube(w+Z*.055f,{.84f,2.3f,.05f},M(0x6f9fc0,MAT,.5f));for(int j=-1;j<=1;j++)rod(w+V{j*.24f,-1.15f,.12f},w+V{j*.24f,1.15f,.12f},.024f,hi,-1,6);cube(w+V{0,-1.32f,.12f},{1.2f,.12f,.30f},M(0xf0e2c6,MAT,.6f));for(int j=-1;j<=1;j++)flor(w+V{j*.32f,-1.27f,.16f},f,j?0xf06a8a:0xfdf6ea,1.0f);
  cube({s*1.92f,2.35f,.02f},{.62f,.42f,.05f},oro);cube({s*1.92f,2.35f,.05f},{.50f,.30f,.02f},M(0x2f6b5a,MAT,.4f));for(int j=0;j<2;j++)cube({s*1.92f,2.41f-.11f*j,.064f},{.36f,.035f,.01f},M(0xffe08a,MAT,0,99));}
 // Escaparate de los vecinos: toldos y letreros.
 for(int s:{-1,1})for(int k=0;k<7;k++){F x=s*8.7f-1.35f+.45f*k;cube({x,3.62f,.32f},{.45f,.10f,.95f},M(k%2?0xfdf6ea:(s<0?0xd8433b:0x3a7bd0),MAT,.4f),0,.45f);}
 {V p{1.18f,0,2.05f};for(int s:{-1,1})cube(p+V{0,.46f,s*.14f},{.66f,.96f,.05f},M(0x7a4a2c,MAT,.6f),-.25f,s*-.28f);V n=rot(rot(Z,0,-.28f),-.25f);n=rot(V{0,sinf(.28f),cosf(.28f)},-.25f);V u=rot(X,-.25f),v=cross(n,u);lamina(p+V{0,.46f,0}+rot(Z,-.25f)*.14f+n*.030f,u*.27f,v*.40f,T_ABIERTO);}
 paloma({-1.15f,0,3.75f},.8f,f,0);paloma({-.55f,0,4.15f},-1.9f,f,1);paloma({1.6f,0,3.95f},-.6f,f,2);paloma({-1.7f,6.21f,1.0f},.2f,f,4);paloma({2.6f,6.21f,1.0f},-.3f,f,5);
 rod({-2.2f,-.115f,6.6f},{-2.2f,-.10f,6.6f},.52f,M(0x5a5a68,MAT,.6f,99),-1,24);for(int k=0;k<9;k++)ball({-4.f+8.f*azar(k,131),.02f,2.6f+1.9f*azar(k,132)},{.09f,.012f,.05f},M(k%2?0xe0a040:0x9ccf6e,MAT,.3f,99),k,0,0,8);
}
void adornaComisaria(F f,F noche){
 M os(0x2f3d58,MAT,.6f),oro(0xd9b04c,MAT,.5f),pa(0x4d668c,MAT,.6f);
 for(int k=-4;k<=4;k++)cube({k*1.12f,.88f,-3.135f},{.92f,1.12f,.03f},pa);cube({0,6.92f,-3.10f},{10.2f,.22f,.20f},os);
 for(F x=-4.4f;x<=4.4f;x+=1.1f)cube({x,6.985f,1},{.05f,.03f,8.4f},M(0xb4bec8,MAT,0,99));for(F z=-2.7f;z<=5;z+=1.1f)cube({0,6.978f,z},{10.2f,.03f,.05f},M(0xb4bec8,MAT,0,99));
 balda({-2.85f,5.10f,-3.20f},0,2.4f,1,2,0x7a4a2c);balda({2.80f,5.28f,-3.20f},0,2.2f,1,5,0x7a4a2c);cuadro({-1.18f,5.42f,-3.20f},0,.62f,.78f,7,0xd9b04c);cuadro({1.18f,5.42f,-3.20f},0,.62f,.78f,4,0xd9b04c);
 rotuloPared({-1.02f,3.35f,-3.20f},0,.62f,.84f,T_BUSCA,0x7a4a2c);cuadro({1.10f,3.35f,-3.20f},0,.64f,.84f,5,0x2f3d58);
 percha({-4.45f,0,-2.45f});radiador({2.75f,1.05f,-3.11f},0,1.75f);fuenteAgua({1.12f,0,-2.82f});maceta({-1.05f,0,-2.72f},.95f,0xd0694a,0);extintor({-2.0f,1.0f,-2.95f});papelera({-2.95f,0,-2.6f});enchufe({.42f,2.10f,-3.20f});
 {V o{4.1f,2.30f,-2.65f};cube(o+V{-.15f,.17f,0},{.62f,.34f,.50f},M(0xc98a4a,MAT,.7f));cube(o+V{-.15f,.17f,.255f},{.34f,.14f,.012f},M(0xfdf6ea,MAT,0,99));copaD(o+V{.34f,0,.05f},.95f);}
}
void adornaFrente(){ // pared de la tele, la que ven los agentes
 for(F x=-4.4f;x<=4.4f;x+=1.1f)cube({x,6.985f,1},{.05f,.03f,8.4f},M(0xb4bec8,MAT,0,99));for(F z=-2.7f;z<=5;z+=1.1f)cube({0,6.978f,z},{10.2f,.03f,.05f},M(0xb4bec8,MAT,0,99));cube({0,6.92f,5.20f},{10.2f,.22f,.20f},M(0x2f3d58,MAT,.6f));
 M os(0x2f3d58,MAT,.6f);rotuloPared({0,5.45f,5.30f},pi,2.5f,1.5f,T_MAPA,0x7a4a2c);for(int s:{-1,1}){balda({s*2.75f,4.55f,5.30f},pi,1.9f,s<0?1:0,6+s,0x7a4a2c);balda({s*2.75f,3.40f,5.30f},pi,1.9f,s<0?0:1,9+s,0x7a4a2c);cuadro({s*2.45f,6.05f,5.30f},pi,.8f,.62f,s<0?5:7,0xd9b04c);maceta({s*2.35f,0,4.7f},1.05f,s<0?0xd0694a:0x3aa8a0,s<0?1:0);
  cube({s*3.9f,1.15f,4.85f},{1.3f,2.3f,.7f},M(0x7f8aa0,MAT,.8f));for(int j=0;j<3;j++)cube({s*3.9f,.45f+.70f*j,4.49f},{1.1f,.58f,.03f},M(0x98a4ba,MAT,.6f));}
 for(int k=-4;k<=4;k++)cube({k*1.12f,.88f,5.24f},{.92f,1.12f,.03f},M(0x4d668c,MAT,.6f));{vector<V> q;for(int k=0;k<=10;k++){F t=k/10.f;q.push_back({.9f+1.1f*t,.04f+.7f*powf(1-t,4),3.7f+1.4f*t+.2f*sinf(t*6)});}wire(q,.028f,tinta,6);}
}
void adornaSalon(F f){
 cube({0,7.5f,-2.86f},{12,.14f,.12f},M(0xe8dcc8,MAT,.5f));cuadro({-1.55f,4.75f,-2.90f},0,1.15f,.86f,0,0xe3b04c);cuadro({-2.75f,5.35f,-2.90f},0,.66f,.84f,1,0xf0e6d4);cuadro({-1.25f,5.95f,-2.90f},0,.66f,.66f,2,0x7a4a2c);cuadro({.35f,6.55f,-2.90f},0,1.2f,.80f,3,0xf0e6d4);cuadro({-2.35f,6.55f,-2.90f},0,.95f,.70f,6,0xe3b04c);
 balda({2.55f,4.55f,-2.90f},0,2.1f,3,4);balda({2.55f,5.65f,-2.90f},0,2.1f,0,7);balda({2.55f,6.70f,-2.90f},0,2.1f,3,12);maceta({3.45f,0,-2.1f},1.35f,0xf0b63a,0);
 // Cortinas de la ventana.
 rod({-.85f,5.78f,-2.70f},{1.55f,5.78f,-2.70f},.035f,M(0xc9962f,MAT,.5f),-1,8);for(int s:{-1,1})for(int k=0;k<4;k++)rod({.35f+s*(.78f+.13f*k),3.42f,-2.70f},{.35f+s*(.70f+.13f*k),5.76f,-2.70f},.085f,M(k%2?0xd86a5a:0xe88a6a,MAT,.4f,99),-1,9,false);
 // Mesita, revistas, taza, mando y gato.
 {V o{1.25f,0,1.55f};rod(o+Y*.62f,o+Y*.70f,.72f,M(0xa8683c,MAT,.7f),-1,34);for(int k=0;k<3;k++){F t=k*2.094f;rod(o+V{.45f*sinf(t),.02f,.45f*cosf(t)},o+V{.32f*sinf(t),.62f,.32f*cosf(t)},.045f,M(0x6a3a22,MAT,.5f),-1,8);}cube(o+V{-.18f,.73f,.15f},{.52f,.04f,.40f},M(0x3a7bd0,MAT,.5f),.4f);cube(o+V{-.16f,.77f,.13f},{.50f,.04f,.38f},M(0xf0b63a,MAT,.5f),.1f);taza(o+V{.32f,.84f,.10f},0xd8433b);cube(o+V{.18f,.725f,.42f},{.13f,.05f,.34f},M(0x2c2430,MAT,.5f),-.7f);maceta(o+V{.10f,.70f,-.32f},.36f,0x5fb0a8,2);}
 gato({-.72f,.03f,2.15f},.25f,f);{V o{-1.55f,0,-.55f};Loc L{o,.55f};cube(L(-.95f,1.22f,-.18f),{.62f,.62f,.20f},M(0xf0b63a,MAT,.7f),.55f,-.25f,.2f);for(int k=0;k<2;k++)ball(L(.80f+.34f*k,.09f,1.05f+.1f*k),{.13f,.09f,.24f},M(0xf06a8a,MAT,.6f),.55f+.2f*k,0,0,12);}
}
void adornaCocina(F f){
 M hi(0x5a5f70,MAT,.6f),ma(0x8a5a38,MAT,.7f),os(0x3a3340,MAT,.6f);
 for(F x=-4.8f;x<=4.8f;x+=.80f)cube({x,6.895f,1},{.035f,.02f,8.8f},M(0xc9bb9c,MAT,0,99));cube({0,6.80f,-2.42f},{11.6f,.18f,.18f},M(0x4f9a90,MAT,.5f));
 // Segunda altura: platos y botes; cuadros y reloj.
 for(int s:{-1,1}){balda({s*2.75f,5.80f,-2.50f},0,2.2f,s<0?0:3,s<0?21:24);for(int k=0;k<3;k++){V p{s*(1.02f),0,0};(void)p;}for(int k=0;k<5;k++){V p{s*3.62f,4.62f-.17f*k,-2.12f};ball(p+V{.05f*(k%2?1:-1),0,0},{.085f,.11f,.085f},M(s<0?0xd8433b:0xfdf2e0,MAT,.5f),0,0,.4f*(k%2?1:-1),10);}rod({s*3.62f,4.72f,-2.12f},{s*3.62f,3.86f,-2.12f},.012f,M(0xc9a26a,MAT,0,99),-1,5);}
 cuadro({-1.02f,5.35f,-2.50f},0,.72f,.90f,2,0x7a4a2c);reloj({1.05f,5.40f,-2.48f},X,Y,.42f,9.3f,0xd8433b);
 // Barra con cazos y sartén.
 rod({-1.35f,4.46f,-2.30f},{1.35f,4.46f,-2.30f},.028f,hi,-1,7);for(int k=0;k<6;k++){F x=-1.12f+.45f*k;V a{x,4.44f,-2.28f};F l=.42f+.10f*(k%2);rod(a,a-Y*l,.022f,k%3==1?ma:hi,-1,6);if(k%3==0)ball(a-Y*(l+.10f),{.13f,.12f,.08f},hi,0,0,0,12);else if(k%3==1)cube(a-Y*(l+.12f),{.17f,.26f,.03f},ma);else rod(a-V{0,l+.16f,.02f},a-V{0,l+.16f,-.03f},.17f,os,-1,18);}
 // Encimera: hervidor, tabla con cuchillo, exprimidor, botellas y rollo de papel.
 {V p{.62f,1.65f,-1.75f};ball(p+Y*.22f,{.24f,.24f,.24f},M(0xd8433b,MAT,.8f),0,0,0,18);rod(p+V{.18f,.24f,0},p+V{.38f,.42f,0},.05f,M(0xd8433b,MAT,.6f),.03f,8);ring(p+Y*.46f,X*.15f,Y*.13f,.022f,os,16);}
 {V p{-.55f,1.65f,-1.62f};cube(p+Y*.03f,{.95f,.06f,.55f},ma,.12f);cube(p+V{.12f,.075f,.14f},{.44f,.02f,.09f},M(0xdfe6ee,MAT,.5f),.3f);cube(p+V{-.20f,.085f,.24f},{.22f,.04f,.06f},os,.3f);limon(p+V{-.18f,.13f,-.06f},.13f,V{.1f,.3f,-1},true);}
 for(int k=0;k<4;k++){V p{3.05f+.27f*k,1.65f,-2.10f+.12f*(k%2)};F h=.62f+.14f*(k%2);rod(p,p+Y*h,.10f,M(LIB[(k*2+1)%7],MAT,.7f),-1,12);rod(p+Y*h,p+Y*(h+.22f),.10f,M(LIB[(k*2+1)%7],MAT,.6f),.035f,12);rod(p+Y*(h+.22f),p+Y*(h+.28f),.045f,ma,-1,8);}
 {V p{-3.30f,1.65f,-2.05f};rod(p,p+Y*.62f,.20f,M(0xfdf9f0,MAT,.7f),-1,20);rod(p,p+Y*.74f,.03f,ma,-1,7);}
 // Suelo: cubo de cáscaras, taburete con saco y alfombra.
 papelera({-2.05f,0,-.85f},0x4f7f9a);for(int k=0;k<5;k++)limon({-2.05f+.16f*sinf(k*1.5f),.74f+.04f*(k%2),-.85f+.16f*cosf(k*1.5f)},.12f,V{sinf(k*2.f),-.5f,cosf(k*2.f)},true);taburete({2.15f,0,-.80f},1.0f,0xf0b63a);cesta({2.15f,1.05f,-.80f},.72f,7);for(int k=0;k<4;k++)limon({-1.55f+.95f*k+.2f*sinf(k*4.f),.12f,1.15f+.35f*sinf(k*2.3f)-.45f*(k==1||k==2)*-1},.13f,V{sinf(k*2.f),-.55f,cosf(k*1.3f)},true);
 for(int k=0;k<2;k++){V p{-1.55f+3.1f*k,1.02f,-1.385f};cube(p,{.46f,.72f,.03f},M(k?0xd8433b:0xfdf6ea,MAT,.5f));for(int j=0;j<2;j++)cube(p+V{0,-.18f-.10f*j,.02f},{.46f,.045f,.012f},M(k?0xfdf6ea:0xd8433b,MAT,0,99));rod(p+V{-.32f,.37f,.02f},p+V{.32f,.37f,.02f},.022f,hi,-1,6);}
}
void adornaHuerto(F f){
 cesta({.30f,0,-1.05f},.95f,9);cesta({-2.15f,0,-1.05f},.80f,7);
 {V a{-2.45f,0,-1.62f},b{-2.62f,3.5f,-2.45f};for(int s:{-1,1})rod(a+X*(s*.24f),b+X*(s*.20f),.045f,M(0xb07a44,MAT,.6f),-1,8);for(int k=1;k<8;k++){V p=mix(a,b,k/8.f);rod(p-X*.235f,p+X*.235f,.030f,M(0xc98f56,MAT,.4f),-1,7);}}
 {V o{3.05f,0,-.95f};V r=o+V{-.62f,.22f,.10f};rod(r-Z*.05f,r+Z*.05f,.22f,M(0x3a3340,MAT,.6f),-1,20);cube(o+V{0,.58f,0},{1.05f,.42f,.72f},M(0x3f9a6a,MAT,.7f),0,0,.08f);for(int s:{-1,1}){rod(o+V{-.55f,.30f,s*.28f},o+V{1.0f,.72f,s*.30f},.035f,M(0xb07a44,MAT,.5f),-1,7);rod(o+V{.35f,.42f,s*.28f},o+V{.40f,.02f,s*.30f},.030f,M(0x3a3340,MAT,.4f),-1,6);}for(int k=0;k<10;k++)limon(o+V{-.36f+.24f*(k%4)+.1f*(k/4),.84f+.13f*(k/4),-.18f+.18f*(k%3)},.15f,V{sinf(k*2.f),.3f,cosf(k*2.f)});}
 const int fl[4]={0xf06a8a,0xfdf6ea,0xb07fd0,0xf0625a};for(int k=0;k<22;k++){V o{-3.6f+7.2f*azar(k,141),0,-1.55f+3.7f*azar(k,142)};if(fabsf(o.x+1.f)<.45f&&fabsf(o.z+.1f)<.5f)continue;flor(o,f,fl[k%4],.75f+.4f*azar(k,143));}
 for(int k=0;k<4;k++)mariposa({-1.9f+1.25f*k+.35f*sinf(f*.045f+k*2),1.35f+.8f*(k%2)+.25f*sinf(f*.09f+k),-.65f+.3f*cosf(f*.05f+k)},f,k%2?0x5b7fd0:0xf08a3a,1.25f);
 // Globo con forma de limón y pájaros.
 {V o{-5.2f+.006f*(f-943),10.6f+.15f*sinf(f*.04f),-17};limon(o,1.25f,V{0,1,0});for(int s:{-1,1})rod(o+V{s*.7f,-1.05f,0},o+V{s*.28f,-2.35f,0},.035f,M(0x7a4a2c,MAT,0,99),-1,5);cube(o-Y*2.60f,{.72f,.50f,.6f},M(0xc98a4a,MAT,.6f));}
 for(int k=0;k<5;k++){V o{-1.5f+1.1f*k+.012f*(f-943),12.2f+.55f*sinf(k*2.f),-18};F a=.30f*sinf(f*.35f+k);for(int s:{-1,1})wire({o,o+V{s*.22f,.14f+a*.3f,0},o+V{s*.46f,a*.6f,0}},.035f,M(0x3a4a6a,GLOW,0,99),5);}
 {V o{1.86f,1.16f,-1.95f};ball(o+Y*.10f,{.12f,.12f,.17f},M(0x5b9fd0,MAT,.6f),.5f,0,0,12);orb(o+V{.05f,.27f,.08f},.085f,M(0x5b9fd0,MAT,.6f),10);rod(o+V{.08f,.27f,.15f},o+V{.12f,.26f,.23f},.02f,M(0xf0a03a,MAT,0,99),.003f,5);orb(o+V{.11f,.30f,.13f},.014f,M(0x271723,GLOW,0,99),5);}
}
void adornaLaboratorio(F f){
 M hi(0x5a5f70,MAT,.6f);tablasTecho(8.13f,1.1f,0xd2c8e0);cube({0,7.98f,-2.72f},{12.6f,.20f,.20f},M(0x7a62a8,MAT,.5f));
 for(int s:{-1,1}){cuadro({s*2.62f,5.75f,-2.80f},0,.90f,.68f,4,0x7a4a2c);cuadro({s*3.72f,5.75f,-2.80f},0,.86f,.68f,s<0?6:4,0x7a4a2c);cuadro({s*3.15f,6.85f,-2.80f},0,1.05f,.72f,s<0?3:0,0xf6f1ff);colgante({s*1.75f,7.05f,.10f},8.1f,0xf0b63a,.9f);}
 reloj({0,7.10f,-2.76f},X,Y,.50f,11.2f,0x5b3f8c);
 maceta({-3.45f,4.40f,-2.40f},.62f,0xf0625a,1);archivadores({-2.72f,4.40f,-2.42f},0,3,.80f,2);{V o{2.72f,4.40f,-2.40f};rod(o,o+Y*.10f,.20f,M(0x7a4a2c,MAT,.6f),.14f,16);orb(o+Y*.46f,.30f,M(0x5ba7d8,MAT,.8f),22);for(int k=0;k<5;k++){V n=norm(V{sinf(k*1.3f),.5f*cosf(k*2.f),.6f+.3f*cosf(k*1.3f)});ball(o+Y*.46f+n*.27f,{.11f,.08f,.06f},M(0x6fae5a,MAT,0,99),atan2f(n.x,n.z),-n.y,0,8);}ring(o+Y*.46f,X*.35f,Y*.35f,.018f,M(0xe3b04c,MAT,.4f),26);}copaD({3.50f,4.40f,-2.36f},1.1f);
 // Mesa: apuntes, taza, lápices, carpeta y notas adhesivas.
 montonPapel({-.62f,1.245f,1.10f},.2f,4,.72f);taza({.02f,1.38f,.86f},0xf0625a);boteLapices({.58f,1.24f,.80f},.72f,0x5b3f8c);cube({.42f,1.262f,1.28f},{.58f,.04f,.44f},M(0xf0b63a,MAT,.5f),-.2f);cube({.42f,1.290f,1.28f},{.50f,.02f,.36f},M(0xfdf9ee,MAT,.3f),-.2f);for(int k=0;k<3;k++)cube({-1.05f+.02f*k,1.252f,1.38f-.17f*k},{.15f,.02f,.15f},M(LIB[k*2],MAT,.3f),.2f*k);
 maceta({4.0f,0,-1.6f},1.3f,0xf0625a,0);maceta({-4.0f,0,-1.5f},1.2f,0x3aa8a0,1);for(int j=-3;j<=3;j++){cube({j*.86f,.60f,1.515f},{.74f,.82f,.04f},M(0x74c2ba,MAT,.6f));orb({j*.86f+.26f,.78f,1.55f},.04f,M(0xf6e3a8,MAT,.4f),8);}
}
void adornaPista(F f){
 {V o{-2.9f,10.6f,-10.5f};for(int s:{-1,1})rod(o+V{s*2.2f,-10,0},o+V{s*2.2f,0,0},.12f,M(0x5a6a86,MAT,.5f),-1,8);cube(o,{5.4f,1.75f,.30f},M(0x24304a,MAT,.7f));lamina(o+Z*.16f,X*2.55f,Y*.75f,T_FINAL);for(int k=0;k<9;k++)orb(o+V{-2.4f+.6f*k,.98f,.05f},.10f,M((int(f/8)+k)%2?0xffe08a:0xf0625a,GLOW,0,99),8);}
 for(int s:{-1,1}){for(int k=0;k<2;k++){V p{s*(1.70f+.55f*k),0,.95f+.55f*k};cube(p+Y*.03f,{.36f,.05f,.36f},M(0xe8702a,MAT,.5f));rod(p+Y*.05f,p+Y*.60f,.14f,M(0xf08a3a,MAT,.6f),.03f,14);rod(p+Y*.25f,p+Y*.38f,.108f,M(0xfdf6ea,MAT,0,99),.080f,14);}
  V q{s*3.1f,0,-1.9f};for(int j:{-1,1}){rod(q+X*(j*.52f),q+V{j*.52f,1.15f,0},.045f,M(0xe9e6ef,MAT,.6f),-1,8);rod(q+V{j*.52f,.04f,-.3f},q+V{j*.52f,.04f,.3f},.04f,M(0x5b7fd0,MAT,.5f),-1,7);}cube(q+Y*1.10f,{1.2f,.24f,.07f},M(0xfdf6ea,MAT,.6f));for(int j:{-1,0,1})cube(q+V{j*.40f,1.10f,.042f},{.16f,.24f,.012f},M(0xf0625a,MAT,0,99));
  V b{s*2.62f,0,-1.05f};cube(b+Y*.42f,{.10f,.84f,.10f},M(0x7a4a2c,MAT,.5f));}
}
void adornaRetrato(F f){
 M os(0x3a3340,MAT,.6f);rotuloPared({0,5.42f,-1.65f},0,2.9f,.80f,T_SONRIA,0x3a3340);for(int s:{-1,1}){aplique({s*1.95f,5.42f,-1.58f},.7f,1,1);cuadro({s*2.78f,4.35f,-1.65f},0,.70f,.86f,s<0?5:7,0x7a4a2c);cuadro({s*2.78f,3.10f,-1.65f},0,.70f,.62f,s<0?4:1,0x7a4a2c);enchufe({s*2.72f,1.35f,-1.65f});}
 balda({0,7.15f,-1.65f},0,3.4f,1,11,0x7a4a2c);cube({0,.72f,-1.61f},{14,.07f,.06f},M(0x9a6a3a,MAT,.5f));
 // Banqueta con cámara vieja, cables y cruz de cinta en el suelo.
 taburete({-1.78f,0,.05f},.95f,0x8a3a3a);{V p{-1.78f,1.16f,.05f};cube(p,{.46f,.30f,.26f},M(0x2c2430,MAT,.7f),.5f);rod(p+rot(Z,.5f)*.13f,p+rot(Z,.5f)*.30f,.11f,M(0x5a5f70,MAT,.5f),-1,16);cube(p+Y*.19f,{.18f,.09f,.16f},M(0x8a92a8,MAT,.5f),.5f);}
 for(int s:{-1,1})cube({0,.008f,.62f},{.62f,.012f,.10f},M(0xf6e08a,MAT,0,99),s*pi/4);{vector<V> q;for(int k=0;k<=14;k++){F t=k/14.f;q.push_back({2.05f-3.6f*t,.03f,.75f+.45f*sinf(t*7)+.6f*t});}wire(q,.028f,tinta,6);}papelera({2.62f,0,-1.05f},0x7f8aa0);maceta({-2.72f,0,-1.05f},1.05f,0x3f7f9a,1);
}
void adornaCine(F f){
 // Altavoces, setos, puesto de palomitas y farolillos.
 for(int s:{-1,1}){V o{s*3.75f,3.1f,-3.1f};rod({o.x,-1.3f,o.z},{o.x,2.0f,o.z},.09f,M(0x5a4632,MAT,.4f),-1,8);cube(o+Y*-.2f,{.95f,2.1f,.8f},M(0x2a2440,MAT,.7f));for(int k=0;k<2;k++){V p=o+V{0,.35f-1.0f*k,.41f};rod(p,p+Z*.05f,k?.32f:.24f,M(0x5a5480,MAT,.5f),-1,22);orb(p+Z*.05f,k?.12f:.09f,M(0x8a84b0,MAT,.4f),10);}
  for(int k=0;k<4;k++){V p{s*(4.9f+1.25f*k),0,-5.2f-.9f*(k%2)};for(int j=0;j<5;j++)orb(p+Y*(.4f+1.15f*j),.95f-.15f*j,M(k%2?0x234c40:0x2b5a48,MAT,.5f),14);}
  for(int k=0;k<5;k++)orb({s*(4.9f+1.0f*k),-.45f,-4.2f-.3f*(k%2)},.95f,M(k%2?0x2c5a48:0x35694f,MAT,.6f),14);
  for(int k=0;k<3;k++){V p{s*(3.1f+.15f*k),-1.29f,-.2f-1.1f*k};rod(p,p+Y*.55f,.03f,M(0x5a4632,MAT,.4f),-1,6);orb(p+Y*.66f,.14f,M(0xffd890,GLOW,0,99),10);halo(p+Y*.66f,.55f,0xffc870,.45f);}}
 {V o{-2.55f,-1.29f,-2.3f};cube(o+Y*.75f,{1.0f,1.5f,.7f},M(0xd8433b,MAT,.7f));for(int k=-1;k<=1;k++)cube(o+V{k*.32f,.75f,.36f},{.14f,1.46f,.02f},M(0xfdf6ea,MAT,0,99));cube(o+Y*2.25f,{1.12f,.12f,.82f},M(0xf0b63a,MAT,.6f));for(int s:{-1,1})rod(o+V{s*.46f,1.5f,.30f},o+V{s*.46f,2.2f,.30f},.03f,M(0xe3b04c,MAT,.4f),-1,6);for(int k=0;k<14;k++)orb(o+V{-.40f+.13f*(k%7),1.58f+.12f*(k/7)+.05f*sinf(k*2.f),.10f},.10f,M(0xfff3cf,MAT,.4f,99),8);}
 for(int r=0;r<1;r++){V p;for(int k=0;k<=12;k++){F t=k/12.f;V q{mix(-6.5f,6.5f,t),10.6f-1.1f*4*t*(1-t),-5.5f};if(k)rod(p,q,.018f,M(0x1a1626,MAT,0,99),-1,5);if(k&&k<12){orb(q-Y*.18f,.15f,M(LIB[k%6],GLOW,0,99),10);halo(q-Y*.18f,.5f,LIB[k%6],.35f);}p=q;}}
}
// Mesa de los experimentos: todo lo que rodea al papel.
void adornaMesa(F f){
 M ma(0x7a4a2c,MAT,.6f),hi(0xb9bcc9,MAT,.6f),os(0x3a3340,MAT,.6f);
 // Fondo: libros apilados, bote de lápices, vela encendida, tintero y botes con limones.
 for(int k=0;k<4;k++){cube({-1.30f+.05f*sinf(k*2.f),.10f+.17f*k,-1.98f},{1.15f-.08f*k,.15f,.76f},M(LIB[(k*3+1)%7],MAT,.7f),.12f*sinf(k*3.f));cube({-1.30f+.05f*sinf(k*2.f),.10f+.17f*k,-1.615f+.02f*k},{.95f-.08f*k,.09f,.012f},M(0xfdf6ea,MAT,0,99),.12f*sinf(k*3.f));}
 boteLapices({-.32f,0,-1.72f},1.15f,0x3aa8a0);
 {V o{.42f,0,-1.62f};rod(o,o+Y*.05f,.30f,M(0xe3b04c,MAT,.7f),.27f,24);ring(o+V{.33f,.10f,0},X*.09f,Y*.09f,.022f,M(0xe3b04c,MAT,.5f),16);rod(o+Y*.05f,o+Y*.58f,.12f,M(0xfdf2dc,MAT,.6f),-1,18);for(int k=0;k<3;k++)rod(o+V{.11f*sinf(k*2.f),.56f,.11f*cosf(k*2.f)},o+V{.12f*sinf(k*2.f),.34f+.06f*k,.12f*cosf(k*2.f)},.030f,M(0xfdf2dc,MAT,.3f),-1,7);rod(o+Y*.58f,o+Y*.66f,.012f,os,-1,5);V l=o+V{.015f*sinf(f*.5f),.76f,0};ball(l,{.055f,.13f+.015f*sinf(f*.8f),.055f},M(0xffb03a,GLOW,0,99),0,0,.12f*sinf(f*.4f),12);orb(l-Y*.03f,.035f,M(0xfff6c0,GLOW,0,99),8);halo(l,.75f,0xffc060,.55f);}
 {V o{1.12f,0,-1.78f};rod(o,o+Y*.42f,.25f,M(0x9adbe0,MAT,.6f),-1,22);rod(o+Y*.42f,o+Y*.52f,.265f,M(0xd8433b,MAT,.6f),-1,22);cube(o+V{0,.22f,.252f},{.30f,.20f,.012f},M(0xfdf6ea,MAT,.3f));limon(o+V{0,.66f,0},.17f,V{1,.2f,.2f});}
 {V o{1.86f,0,-1.86f};rod(o,o+Y*.74f,.20f,M(0x4f9a5a,MAT,.7f),-1,18);rod(o+Y*.74f,o+Y*1.02f,.20f,M(0x4f9a5a,MAT,.6f),.07f,16);rod(o+Y*1.02f,o+Y*1.12f,.085f,ma,-1,10);rod(o+Y*.24f,o+Y*.54f,.204f,M(0xfdf2c0,MAT,0,99),-1,18);limon(o+V{0,.39f,.205f},.07f,V{1,.2f,0});}
 // Lados: limones, tabla con rodajas y cuchillo, cuaderno, goma, clips y bolas de papel.
 limon({-1.92f,.18f,.02f},.23f,V{.2f,.3f,1});limon({-1.78f,.16f,.95f},.20f,V{-1,.1f,.3f});
 {V o{1.98f,.04f,.30f};cube(o,{.90f,.08f,1.15f},M(0xd8a468,MAT,.7f),.14f);for(int k=0;k<4;k++){V p=o+V{-.12f+.10f*(k%2),.06f+.012f*k,-.34f+.20f*k};EnMano _;rod(p,p+Y*.035f,.155f,M(LIMA,MAT,.5f,99),-1,20);discoPlano(p+Y*.037f,X,Z*-1,.135f,M(0xfff6cf,GLOW,0,99),20);for(int j=0;j<6;j++){F t=j*pi/3;V c=p+V{.072f*sinf(t),.040f,.072f*cosf(t)};discoPlano(c,X,Z*-1,.040f,M(0xffe04a,GLOW,0,99),8);}}}
 {V o{-1.05f,.03f,1.42f};cube(o,{.86f,.06f,.62f},M(0x3f6fb0,MAT,.7f),.32f);cube(o+Y*.045f,{.80f,.03f,.56f},M(0xfdf9ee,MAT,.4f),.32f);for(int k=0;k<6;k++)ring(o+rot(V{-.36f+.145f*k,.06f,-.29f},.32f),rot(Z,.32f)*.045f,Y*.045f,.012f,hi,10);for(int k=0;k<3;k++)cube(o+rot(V{0,.063f,-.12f+.13f*k},.32f),{.60f-.12f*(k%2),.006f,.018f},M(0x8a92a8,INK,0,99),.32f);lapiz(o+V{.10f,.10f,.10f},V{.75f,.04f,.35f},.80f,0xf0b63a);}
 cube({.20f,.06f,1.32f},{.30f,.12f,.17f},M(0xf28aa0,MAT,.6f),-.4f);cube({.135f,.07f,1.292f},{.14f,.14f,.19f},M(0x5b9fd0,MAT,.5f),-.4f);
 for(int k=0;k<4;k++){V p[4]={{1.22f,.13f,1.24f},{-2.02f,.12f,-.78f},{.82f,.10f,1.62f},{-.30f,.09f,1.95f}};ball(p[k],{.155f,.125f,.145f},M(0xfdf9ee,MAT,.7f),k*1.3f,.4f,.3f,7);}
 {V o{1.52f,.0f,1.98f};rod(o,o+Y*.30f,.21f,M(0xd8433b,MAT,.7f),.24f,20);disk(o+Y*.305f,.21f,.008f,M(0x5a3420,MAT,0,99));ring(o+V{.29f,.16f,0},X*.10f,Y*.10f,.030f,M(0xd8433b,MAT,.5f),16);}ring({1.02f,.006f,2.25f},X*.22f,Z*.22f,.012f,M(0x7a4424,INK,0,99),26);
 for(int k=0;k<5;k++){V p{-.55f+.17f*k,.012f,1.72f+.10f*sinf(k*2.7f)};F a=k*1.3f;wire({p,p+rot(V{.13f,0,0},a),p+rot(V{.13f,0,.05f},a),p+rot(V{.03f,0,.05f},a)},.011f,hi,5);}
 {V o{-1.98f,0,1.75f};lupa(o+Y*.10f,X,Z*-1,.27f,V{.25f,-.15f,1},.55f);}
 for(int k=0;k<9;k++){V p{-1.5f+3.1f*azar(k,151),.014f,(k%2?1.05f:-1.12f)+.18f*azar(k,152)};ball(p,{.05f+.04f*azar(k,153),.012f,.05f+.03f*azar(k,154)},M(0xffe566,MAT,.4f,99),0,0,0,10);}
 for(int k=0;k<6;k++)ball({1.45f+.14f*sinf(k*2.f),.02f,-.02f+.13f*k},{.05f,.022f,.03f},M(0xf4e6b8,MAT,.4f,99),k*1.1f,0,0,8);
}
