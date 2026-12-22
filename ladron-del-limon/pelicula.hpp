// «El ladrón del limón». 24 planos sobre los tiempos medidos de la locución (30 cuadros por segundo).
#pragma once
#include "reparto.hpp"
V reposo(Actor &a,int i){F s=i*2-1;return a.G({s*.57f,1.42f,.14f});}
void codos(Actor &a,F y,F z){a.polo[0]=rot(V{-1,y,z},a.yaw);a.polo[1]=rot(V{1,y,z},a.yaw);}
// 1. Atraca, llena la saca y se exprime un limón en la cara. «zumo» en 73, «limón» en 82.
void s1(F f){
 mira(f,{{0,{.75f,2.55f,6.6f},{.30f,2.50f,0}},{40,{.45f,2.70f,5.6f},{.10f,2.75f,0}},{70,{.05f,2.95f,4.5f},{-.22f,3.10f,.6f}},{101,{-.10f,3.05f,3.9f},{-.32f,3.25f,.9f}}});
 banco(f,0);F ex=S(56,64,f);
 {Actor c;cajero(c,0);c.base={1.02f,0,-1.10f};c.yaw=-.25f;plantar(c,.18f);c.shock=1;c.onda=S(20,26,f);c.look=-.7f;c.turn=-.15f;c.quieto=true;c.bob=.012f*sinf(f*1.4f);c.blink=parpadeo(f,{33,78});
  F ti=S(2,10,f)*(1-S(14,20,f));for(int i:{0,1}){F s=i*2-1;c.aim[i]=mix(c.G({s*.80f,3.05f+.05f*sinf(f*.9f+i),.30f}),V{.10f,2.55f,.35f},i?0.f:ti);}codos(c,-.4f);c.run();gota(c,.30f,.26f-.12f*frac(f/40.f),.8f);
  if(f<9)billetes(c.hands[0],-.3f,.8f,4);}
 Actor a;ladron(a,.55f+.45f*S(62,84,f));a.base={-.48f,0,1.55f};a.yaw=.16f;plantar(a,.19f);
 a.smirk=1-S(58,62,f);a.grin=S(58,63,f);a.eyelid=.25f*(1-ex);a.look=.7f*(1-S(18,26,f))-.05f;a.turn=.22f*(1-S(18,28,f));a.blink=parpadeo(f,{30,52});a.joy=S(72,76,f)*(1-S(92,96,f));a.nod=-.12f*ex;a.tilt=.07f*ex*sinf(f*.35f);a.browBias=.02f;
 V sa=a.G({-.78f,1.95f+.05f*golpe(f,18,5),.42f});a.aim[0]=sa;V li=a.H({.12f,.98f+.03f*sinf(f*1.1f)*ex,.26f});(void)li;
 F ap=.5f+.5f*sinf(f*.95f);V arr=a.base+rot(V{.20f,4.16f-.05f*ap,.38f},a.yaw);a.aim[1]=mix(a.G({.66f,1.95f,.50f}),arr,S(42,54,f));codos(a,-.4f,.1f);a.run();
 saca(sa,a.yaw,.95f,mix(.55f,1.f,S(16,34,f)),.05f*golpe(f,18,6));
 for(int k=0;k<6;k++){F u=(f-6-k*3)/12;if(u>0&&u<1){V p=mix(V{.35f,2.7f,.35f},sa+Y*.15f,u)+Y*(.9f*u*(1-u)*2);billetes(p,.3f,.42f,1,u*4+k);}}
 V L=a.hands[1]+V{-.07f,-.05f,.12f};if(f>38)limon(L,.17f*(1-.12f*ap*ex),V{-.25f,1,.1f},true);
 F ch=S(62,66,f);chorro(L-Y*.08f,a.H({.06f,.47f,.24f}),f,ch,10);if(ch>.5f)salpica(a.H({.06f,.50f,.26f}),f,1);if(f>66)gotea(a,f);
}
// Vista de cámara de seguridad: el ladrón mira al objetivo. k elige banco.
void vigilado(F f,int k,F f0,F f1){
 F z=S(f0,f1,f);F m=k?1:-1;mira(f,{{f0,{m*1.35f,5.35f,.55f},{m*.12f,2.45f,3.05f},330,m*.05f},{f1,{m*1.10f,5.05f,.95f},{m*.05f,2.80f,3.0f},345,m*.04f}});(void)z;banco(f,k,false);
 {Actor c;vecino(c,k?4:2);c.base={m*-1.75f,0,4.7f};c.yaw=pi+m*-.25f;plantar(c,.18f);c.shock=1;c.quieto=true;c.look=m*.6f;for(int i:{0,1})c.aim[i]=c.G({(i*2-1)*.72f,3.0f+.04f*sinf(f*.8f+i),.30f});codos(c,-.4f);c.blink=parpadeo(f,{f0+30});c.run();}
}
void posaLadron(Actor &a,F m){ladron(a,1);a.base={0,0,3.05f};a.yaw=pi+m*-.42f;plantar(a,.19f);a.nod=-.30f;}
// 2. «Y sonrió a las cámaras»: saluda a la lente.
void s2(F f){
 vigilado(f,0,99,146);Actor a;posaLadron(a,-1);F so=S(105,111,f),sa=S(118,125,f);a.smirk=1-so;a.grin=so;a.joy=S(127,131,f);a.tilt=.12f*S(110,120,f);a.blink=parpadeo(f,{103});
 V p=a.G({-.74f,1.90f,.40f});a.aim[0]=p;a.aim[1]=mix(a.G({.60f,1.6f,.35f}),a.G({.86f+.14f*sinf(f*.62f),3.15f,.45f}),sa);codos(a,-.5f,.1f);a.run();saca(p,a.yaw,.92f);gotea(a,f);if(sa<.5f)limon(a.hands[1]+a.G({0,0,.10f})-a.G({0,0,0}),.15f,V{0,1,0},true);
 hudCamara(f,T_CAM1);
}
// 3. 1995, a plena luz del día. «entra» en 200.
void s3(F f){
 mira(f,{{146,{-1.0f,3.9f,8.6f},{-.4f,6.2f,0}},{174,{-1.1f,3.4f,9.0f},{-.5f,5.4f,0}},{200,{-.1f,3.0f,8.4f},{-.05f,3.1f,0}},{222,{.25f,3.0f,6.0f},{.18f,2.85f,-1}},{240,{.30f,3.0f,4.9f},{.24f,2.75f,-1}}});
 calle(f,S(197,208,f));
 const int an[4]={1,9,9,5};const F t0[4]={146,149,157,165};for(int k=0;k<4;k++){F e=S(t0[k],t0[k]+5,f)+.18f*golpe(f,t0[k]+5,4)*(f>t0[k]+5);if(e<.02f)continue;V p{(k-1.5f)*.62f,6.98f,1.24f};cube(p-Z*.02f,{.56f*e,.86f*e,.07f},M(0x2f6b5a,MAT,.7f));cifraPlana(an[k],p+Z*.022f,X,Y,.62f*e,M(0xffe08a,GLOW,0,99));}
 {Actor k;cajero(k,0);k.base={1.12f,0,-4.98f};k.yaw=-.10f;plantar(k,.18f);F mi=S(214,219,f);k.shock=S(219,223,f);k.smirk=1-k.shock;k.look=mix(.5f,-.55f,mi);k.turn=mix(.25f,-.10f,mi);k.bob=.05f*max(0.f,golpe(f,221,4));k.blink=parpadeo(f,{205,213,234});for(int i:{0,1}){F q=i*2-1;k.aim[i]=mix(k.G({q*.40f,1.74f,.50f}),k.G({q*.80f,2.35f,.36f}),k.shock);}codos(k,-.6f);k.run();}
 {Actor c;vecino(c,3);c.base={2.35f,0,3.0f};c.yaw=-.75f;plantar(c,.18f);F mi=S(188,198,f);c.shock=mi;c.smirk=1-mi;c.look=-.8f;c.turn=-.30f+.35f*S(205,232,f);c.blink=parpadeo(f,{176,224});V p=c.G({0,2.05f,.62f});for(int i:{0,1})c.aim[i]=p+rot(V{(i*2-1)*.42f,-.05f,0},c.yaw);codos(c,-.8f);c.run();EnMano _;V n=rot(V{0,sinf(.35f),cosf(.35f)},c.yaw),u=rot(X,c.yaw),v=cross(n,u);cube(p,{.92f,.62f,.03f},M(0xefe8d8,MAT,.6f,99),c.yaw,-.35f);for(int q=0;q<5;q++){V o=p+n*.018f+v*(.20f-.095f*q);F w=q?.36f:.30f;rod(o-u*w,o+u*(q%2?w:w-.10f),q?.013f:.028f,M(0x6a6270,GLOW,0,99),-1,5);}}
 Actor a;ladron(a,.8f);auto r=ruta({{140,-5.3f,2.7f,pi/2},{194,-.75f,2.5f,pi/2},{204,-.12f,1.95f,2.5f},{212,-.10f,1.25f,pi},{240,-.42f,-1.45f,pi}});caminar(a,f,140,240,6,r);
 a.turn=-.55f*(1-S(196,206,f));a.smirk=1;a.eyelid=.3f;a.look=-.2f;a.blink=parpadeo(f,{160,186});a.browBias=.02f;
 F u=frac((f-146)/22.f);bool ti=f<198;if(ti){V m=a.G({.42f,1.85f,.55f});a.aim[1]=m;}a.run();if(ti){V m=a.hands[1];limon(m+Y*(.16f+2.6f*u*(1-u)),.16f,V{sinf(f*.4f),cosf(f*.4f),.2f});}
}
// 4. «sin máscara» (244) «y sin prisa» (267): se estira la cara y bosteza.
void s4(F f){
 mira(f,{{238,{.30f,3.0f,.95f},{.05f,2.80f,4.6f}},{262,{.22f,3.05f,1.25f},{.0f,2.95f,4.2f}},{287,{.12f,3.10f,1.75f},{-.02f,3.02f,4.2f}}});puertaBanco=1-S(244,256,f);banco(f,0,false);puertaBanco=0;
 {Actor c;vecino(c,5);c.base={2.12f,0,5.0f};c.yaw=pi+.45f;plantar(c,.18f);c.shock=S(244,250,f);c.look=.7f;c.frown=.5f;c.turn=.15f;c.blink=parpadeo(f,{262});c.run();}
 Actor a;ladron(a,1);auto r=ruta({{230,0,5.35f,pi},{256,0,4.0f,pi}});caminar(a,f,226,256,6,r,.9f);
 F es=S(241,246,f)*(1-S(257,262,f)),bo=S(263,268,f)*(1-S(280,285,f));a.turn=.02f;a.smirk=1-max(es,bo);a.grin=es;a.sleep=bo;a.shock=0;a.risa=bo*.95f;a.nod=-.10f*bo;a.tilt=.10f*sinf(f*.55f)*es;a.look=.4f*sinf(f*.2f)*(1-bo);a.eyelid=.30f*(1-es);a.blink=parpadeo(f,{258});
 if(f>238){F t=.05f*sinf(f*.7f);for(int i:{0,1}){F s=i*2-1;V me=a.G({s*(.60f+t),2.95f,.40f});a.aim[i]=mix(reposo(a,i),me,es);}V ta=a.G({.20f,2.72f+.05f*sinf(f*.6f),.74f});a.aim[1]=mix(a.aim[1],ta,bo);V es2=a.G({-.95f,3.35f,.0f});a.aim[0]=mix(a.aim[0],es2,bo);codos(a,-.4f);}a.run();gotea(a,f);
}
// 5. El cajero duda: billetes (320) o servilleta (341).
void s5(F f){
 mira(f,{{286,{.42f,3.05f,4.5f},{.14f,2.62f,-1}},{306,{.34f,3.05f,3.7f},{.18f,2.60f,-1}},{341,{.30f,3.05f,3.1f},{.22f,2.66f,-1}},{365,{.28f,3.05f,2.75f},{.24f,2.70f,-1}}});banco(f,0);
 // Tiempos: duda, coge un fajo del mostrador (306), lo enseña en «dinero» (320); tira de una servilleta (334) y sopesa ambas cosas.
 F du=S(293,298,f)*(1-S(301,305,f)),ab=S(302,307,f),su=S(309,318,f),op=S(314,322,f),bs=S(325,331,f),ti=S(333,340,f),pe=S(342,347,f),w=sinf((f-345)*.36f)*pe;
 const V F0{1.02f,1.565f,-.20f},N0{-.46f,1.56f,-.22f};
 Actor c;cajero(c,0);c.base={.32f,0,-1.05f};c.yaw=-.04f;plantar(c,.18f);
 F mR=ab*(1-S(323,327,f)),mL=bs*(1-pe);c.look=mix(-.75f,0.f,max(mR,mL))+.95f*mR-.95f*mL+.0f;c.look=mix(c.look,w*.95f,pe);c.turn=mix(-.12f*(1-max(mR,mL))+.24f*mR-.24f*mL,.16f*w,pe);c.nod=.16f*ab*(1-su)+.14f*bs*(1-ti)+.02f;c.tilt=mix(.10f*du,-.13f*w,pe);c.onda=1-S(316,319,f)*(1-S(323,326,f));c.smirk=S(316,319,f)*(1-S(323,326,f));if(pe>.4f){c.onda=0;c.smirk=0;c.frown=.75f;}c.browBias=.03f*du+.035f*w;c.bob=.035f*du;c.blink=parpadeo(f,{289,307,329,352});
 V rD=c.G({.46f,1.74f,.44f}),rI=c.G({-.46f,1.74f,.44f});
 V B=mix(mix(rD,F0+V{0,.14f,.02f},ab),c.G({.74f,2.42f+.03f*sinf(f*.3f),.66f}),su)+Y*(.22f*su*(1-su)*2);V N=mix(mix(rI,N0+V{0,.60f,.03f},bs),c.G({-.72f,2.78f,.66f}),ti);
 B=B+Y*(-.20f*w*1.f)+V{0,0,.02f};N=N+Y*(.20f*w);c.aim[1]=mix(B,c.G({.80f,2.02f,.42f}),du*(1-ab));c.aim[0]=mix(N,c.G({-.80f,2.02f,.42f}),du*(1-bs));codos(c,-.75f,.05f);c.run();
 // Fajos sobre el mostrador: el de encima es el que levanta.
 fajoCaja(F0+V{-.02f,0,.02f},.10f,.92f);fajoCaja(F0+V{.10f,0,.36f},-.12f,.92f);if(f<308)fajoCaja(F0+V{0,.112f,.02f},-.06f,.92f);else fajo(c.hands[1],-.05f,1.18f,op,-.10f+.10f*w);
 servilletero(N0,1.0f);if(f>331)servilletaMano(c.hands[0],0,f,1.10f,mix(.18f,1.f,ti));
 gota(c,-.30f,.28f-.14f*S(288,312,f),S(287,292,f)*(1-S(314,318,f))*.8f);
 Actor a;ladron(a,1);a.base={-1.22f,0,1.30f};a.yaw=pi-.62f;plantar(a,.18f);a.grin=1;a.look=.3f;a.turn=-.55f;a.nod=.02f;a.blink=parpadeo(f,{310,348});a.aim[1]=a.G({.40f,1.72f,.55f});a.aim[0]=a.G({-.60f,1.5f,.25f});a.run();gotea(a,f);
}
// 6. «Luego, otro banco».
void s6(F f){
 mira(f,{{364,{-.9f,3.3f,7.4f},{-.5f,3.6f,0}},{382,{-.2f,3.15f,6.4f},{-.1f,3.2f,0}},{402,{.05f,3.1f,5.6f},{.05f,3.0f,0}}});banco(f,1);F su=S(385,389,f);sacude(.3f*max(0.f,golpe(f,388,4)));
 {Actor c;cajero(c,1);c.base={1.05f,0,-1.05f};c.yaw=-.20f;plantar(c,.18f);c.shock=su;c.smirk=1-su;c.look=-.7f;c.turn=-.18f;c.bob=.06f*max(0.f,golpe(f,388,4));for(int i:{0,1}){F s=i*2-1;c.aim[i]=mix(c.G({s*.45f,1.72f,.40f}),c.G({s*.82f,3.05f,.28f}),su);}codos(c,-.4f);c.blink=parpadeo(f,{374});c.run();}
 Actor a;ladron(a,1);auto r=ruta({{350,-3.6f,1.75f,pi/2},{384,-.55f,1.70f,pi/2}});caminar(a,f,350,384,6,r);
 if(f>384){F g=S(384,392,f);a.yaw=mix(pi/2,.20f,g);for(int i:{0,1})acomoda(a,i,a.base+rot(V{(i?1:-1)*.18f,.036f,.04f},.20f),384,f,4);}
 a.turn=f<384?-.45f:0;a.grin=1;a.look=.3f;a.blink=parpadeo(f,{372});V p=a.G({-.72f,1.95f,.35f});if(f>384){a.aim[0]=p;F al=S(385,392,f);a.aim[1]=mix(a.G({.55f,1.6f,.4f}),a.G({.62f,3.35f,.45f}),al);codos(a,-.5f,.1f);}else{p=a.G({-.52f,1.85f,.30f});a.aim[0]=p;}a.run();saca(a.hands[0],a.yaw,1.05f,1.1f);if(f>384)limon(a.hands[1]+V{0,.10f,.10f},.17f,V{.2f,1,.2f},true);gotea(a,f);
}
// 7. «El mismo limón» (413), «la misma sonrisa» (442).
void s7(F f){
 vigilado(f,1,401,463);Actor a;posaLadron(a,1);F li=S(404,411,f)*(1-S(428,434,f)),so=S(434,440,f);a.smirk=1-so;a.grin=so;a.joy=S(449,453,f);a.tilt=-.10f*so;a.blink=parpadeo(f,{421});
 V p=a.G({-.74f,1.90f,.40f});a.aim[0]=p;F ap=.5f+.5f*sinf(f*.9f);a.aim[1]=mix(a.G({.60f,1.6f,.35f}),a.base+rot(V{.22f,4.10f-.05f*ap,.42f},a.yaw),li);F pu=S(440,447,f);a.aim[1]=mix(a.aim[1],a.G({.78f,2.75f,.55f}),pu);codos(a,-.4f,.1f);a.run();saca(p,a.yaw,1.02f,1.1f);
 V L=a.hands[1]+rot(V{-.05f,-.03f,.12f},a.yaw);if(pu<.3f){limon(L,.17f,V{0,1,0},true);if(li>.7f&&f>409){chorro(L-Y*.08f,a.H({.05f,.47f,.2f}),f,1,9);salpica(a.H({.05f,.5f,.25f}),f,1);}}else{V h=a.hands[1];wire({h,h+Y*.24f},.040f,tinta,8);}gotea(a,f);
 hudCamara(f,T_CAM2);
}
// ---- Pareja de policías. j=0 lleva bigote.
void agente(Actor &g,int j){alguacil(g,j==0,j==0?1.26f:1.05f);g.semilla=j?52:47;}
// 8. «¿Pero quién atraca un banco a cara descubierta?» Miran la grabación; la pantalla les ilumina la cara.
void s8(F f){
 mira(f,{{462,{.25f,3.05f,4.5f},{.05f,2.80f,-.4f}},{500,{.12f,3.05f,3.8f},{.02f,2.90f,-.4f}},{529,{.05f,3.05f,3.35f},{.0f,2.95f,-.4f}}});comisaria(f,0,3.4f);F pa=.5f+.5f*azar(int(f/3),17);E.tinte=mix(V{1,1,1},V{.90f,.98f,1.06f},.5f+.3f*pa);E.focos.push_back({{0,2.4f,2.6f},{.16f,.24f,.32f},4.2f});mesa({0,0,1.05f},3.8f,1.0f,1.36f);
 F en=S(476,484,f)*(1-S(497,503,f)),se=S(502,508,f);
 for(int j:{0,1}){Actor g;agente(g,j);F s=j*2-1;g.base={s*.78f,0,-.25f};g.yaw=-s*.12f;plantar(g,.20f);g.nod=.05f;g.look=0;g.blink=parpadeo(f,{474.f+j*21,512.f+j*5});g.quieto=true;
  if(j){g.frown=.6f;g.tilt=.10f*en;g.bob=.06f*en;for(int i:{0,1}){F q=i*2-1;g.aim[i]=mix(g.G({q*.50f,1.66f,.50f}),g.G({q*.92f,2.25f,.42f}),en);}g.look=-.8f*en;g.turn=-.25f*en;g.browBias=.03f*en;}
  else{g.frown=1-se;g.shock=se*.9f;g.aim[0]=mix(g.G({-.52f,1.68f,.52f}),g.G({-.30f,2.45f,.95f}),se);g.aim[1]=mix(g.G({.10f,2.62f+.03f*sinf(f*.5f),.66f}),g.G({.46f,1.66f,.52f}),se);g.turn=.10f*(1-se);g.tilt=-.08f*(1-se);}
  codos(g,-.7f);g.run();if(!j&&se>.6f){V h=g.hands[0];wire({h,h+norm(V{.25f,-.04f,1})*.17f},.036f,tinta);}}
 taza({1.42f,1.50f,1.10f});montonPapel({.15f,1.365f,1.12f},.15f,4,.75f);telefono({.78f,1.36f,.98f},-.2f,.72f);boteLapices({-.48f,1.36f,.86f},.62f);rosquilla({-1.45f,1.45f,1.15f},V{0,1,.15f},.19f);rosquilla({-1.05f,1.45f,1.30f},V{0,1,.10f},.19f);
}
// 9. Su cara, de frente (562) y en primer plano (585).
void s9(F f){
 mira(f,{{528,{.10f,3.75f,-2.9f},{0,2.85f,2.6f}},{556,{.05f,3.45f,-1.9f},{.12f,2.75f,2.6f}},{586,{.16f,2.80f,1.02f},{.16f,2.72f,2.6f}},{603,{.16f,2.78f,1.12f},{.16f,2.72f,2.6f}}});comisaria(f,0,3.4f);sacude(.35f*max(0.f,golpe(f,585,4)));
 carrito({0,0,3.0f},pi,1.62f,2.6f);tele({0,2.70f,3.0f},pi,1.22f,T_REC);
 for(int j:{0,1}){Actor g;agente(g,j);F s=j*2-1;g.base={s*1.34f,0,-.25f};g.yaw=-s*.06f;plantar(g,.20f);g.tilt=s*.06f*S(540,556,f);g.bob=.010f*sinf(f*.15f+j);g.quieto=true;g.run();}
}
// 10. «la sacan en la tele» (631): el vecino deja de masticar.
void s10(F f){
 mira(f,{{602,{.55f,3.0f,5.4f},{.15f,2.35f,-.5f}},{626,{.40f,2.95f,4.8f},{.20f,2.35f,-.5f}},{647,{.45f,2.85f,4.3f},{.35f,2.35f,-.5f}}});salon(f);F su=S(624,628,f);
 carrito({1.95f,0,-.75f},-.62f,1.18f,2.1f);tele({1.95f,2.12f,-.75f},-.62f,1.0f,T_TELE,1.2f);E.focos.push_back({{1.0f,2.3f,.8f},{.14f,.22f,.32f},4});
 Actor a;vecino(a,5);const F y=.55f;V o{-1.55f,0,-.55f};sentarEn(a,o+rot(V{.35f,.93f,.60f},y),y,0,.55f,.20f,0,1,.20f);a.turn=.35f;a.look=.8f;a.shock=su;a.quieto=true;a.risa=(1-su)*.35f*(.5f+.5f*sinf(f*.9f));a.bob=.07f*max(0.f,golpe(f,626,4));a.blink=parpadeo(f,{612,640});
 V B=a.G({-.10f,1.40f,.66f});a.aim[0]=B+rot(V{-.26f,.04f,.0f},y);F co=.5f+.5f*sinf(f*.45f);a.aim[1]=mix(mix(B+rot(V{.10f,.32f,.02f},y),a.G({.18f,2.28f,.62f}),co),a.G({.80f,2.20f,.85f}),su);codos(a,-.7f);a.run();if(su>.6f){V h=a.hands[1];wire({h,h+norm(V{.9f,.05f,.1f})*.18f},.036f,tinta);}
 {EnMano _;rod(B-Y*.20f,B+Y*.22f,.20f,M(0xe23d3d,MAT,.7f,99),.30f,20);for(int k=0;k<6;k++){F t=k*pi/3;V n{sinf(t),.05f,cosf(t)};rod(B-Y*.20f+n*.205f,B+Y*.21f+n*.297f,.030f,M(0xfff6e6,MAT,0,99),.040f,6);}for(int k=0;k<16;k++){F t=k*2.4f,q=.23f*sqrtf((k+.5f)/16);orb(B+V{q*sinf(t),.25f+.05f*azar(k,81),q*cosf(t)},.070f,M(k%3?0xfff3cf:0xffe39a,MAT,.4f,99),8);}
  if(su>0)for(int k=0;k<9;k++){F u=(f-625)/16;V p=B+V{(azar(k,83)-.5f)*1.7f*u,.35f+2.1f*u-3.1f*u*u,(azar(k,84)-.2f)*1.1f*u};if(p.y>.06f)orb(p,.060f,M(0xfff3cf,MAT,.4f,99),8);else orb({p.x,.06f,p.z},.060f,M(0xfff3cf,MAT,.4f,99),8);}}
}
// 11. Las doce y diez: esposado (688).
void s11(F f){
 mira(f,{{646,{.05f,5.10f,.30f},{0,5.12f,-3.2f}},{664,{.05f,5.05f,.0f},{0,5.12f,-3.2f}},{678,{.10f,3.45f,3.0f},{0,3.0f,-.9f}},{709,{.02f,3.15f,3.3f},{0,2.75f,-.6f}}});comisaria(f,1,mix(11.85f,12.17f,S(648,668,f)));F ce=max(0.f,golpe(f,688,4));sacude(ce*.6f);
 for(int j:{0,1}){Actor g;agente(g,j);F s=j*2-1;g.base={s*1.36f,0,-.75f};g.yaw=-s*.22f;plantar(g,.20f);g.look=-s*.7f;g.turn=-s*.15f;g.smirk=1;g.blink=parpadeo(f,{684.f+j*13});g.aim[j]=reposo(g,j);g.aim[1-j]=V{s*.44f,2.34f,-.62f};codos(g,-.6f);g.run();}
 Actor a;ladron(a,.8f);a.base={0,0,-.55f};plantar(a,.17f);F ba=S(686,690,f);a.shock=ba;a.onda=ba;a.smirk=1-ba;a.nod=.18f*ba*(1-S(698,704,f));a.look=.6f*sinf(f*.3f)*(1-ba);a.tilt=.05f*sinf(f*.2f);a.blink=parpadeo(f,{680,701});a.bob=.04f*ce;for(int i:{0,1})a.aim[i]=a.G({(i*2-1)*mix(.27f,.17f,S(684,688,f)),1.78f+.05f*ce,.68f});codos(a,-.5f,.1f);a.run();esposas(a.hands[0],a.hands[1],1.0f);gotea(a,f,.9f);
}
// 12. Le enseñan el vídeo (739) y no se lo cree (781).
void s12(F f){
 mira(f,{{708,{.35f,3.2f,5.05f},{.20f,2.65f,-.4f}},{745,{.10f,3.1f,4.7f},{.12f,2.75f,-.4f}},{768,{-.55f,3.05f,4.0f},{.12f,2.85f,-.3f}},{796,{-.70f,3.05f,3.6f},{.08f,2.88f,-.3f}}});comisaria(f,1,12.4f);
 carrito({1.95f,0,-.55f},-.66f,1.50f,2.1f);tele({1.95f,2.44f,-.55f},-.66f,1.0f,T_REC,1.1f);E.focos.push_back({{1.0f,2.6f,.7f},{.12f,.20f,.28f},3.6f});
 {Actor g;agente(g,0);g.base={.22f,0,-1.75f};g.yaw=.15f;plantar(g,.20f);F se=S(722,730,f);g.aim[1]=mix(reposo(g,1),V{.60f,3.02f,-.95f},se);g.aim[0]=reposo(g,0);g.look=mix(-.6f,.8f,se)*(1-S(748,754,f))-.7f*S(748,754,f);g.turn=.18f*se*(1-S(748,754,f))-.20f*S(748,754,f);g.smirk=1;g.browBias=.02f;g.blink=parpadeo(f,{719,757,784});codos(g,-.5f);g.run();if(se>.7f){V h=g.hands[1];wire({h,h+norm(V{1,-.10f,.35f})*.18f},.036f,tinta);}}
 Actor a;ladron(a,.85f);a.base={-.72f,0,-.10f};a.yaw=.50f;plantar(a,.17f);F su=S(740,745,f),no=S(764,768,f);a.look=.8f*(1-.4f*no);a.shock=su;a.onda=no;a.adelante=.16f*S(744,756,f);a.turn=.18f+.24f*sinf((f-766)*.62f)*no*(1-S(786,792,f));a.smirk=1-su;a.nod=.04f;a.bob=.05f*max(0.f,golpe(f,742,4));a.blink=parpadeo(f,{733,754,761,777});for(int i:{0,1})a.aim[i]=a.G({(i*2-1)*.17f,1.72f+.32f*S(746,756,f),.70f});codos(a,-.6f,.1f);a.run();esposas(a.hands[0],a.hands[1],1);gotea(a,f,.9f);
}
// 13. «¡Pero si llevaba el zumo!»
void s13(F f){
 mira(f,{{795,{1.25f,2.55f,2.35f},{.05f,2.95f,-.2f},330,.05f},{812,{1.05f,2.55f,1.95f},{.08f,2.95f,-.2f},330,.06f},{833,{.95f,2.55f,1.80f},{.08f,2.95f,-.2f},330,.06f}});comisaria(f,1,12.4f);sacude(.25f*(golpe(f,797,4)+golpe(f,815,4)));
 F h=0;for(F t:{797.f,801.f,807.f,811.f,816.f,821.f})h=max(h,S(t-2.5f,t,f)*S(t+4.5f,t+1,f));Actor a;ladron(a,1);a.base={0,0,-.25f};a.yaw=.30f;plantar(a,.18f);a.angry=.9f;a.risa=.25f+.75f*h;if(f>826){a.risa=0;a.onda=1;}a.shock=.0f;a.adelante=.10f+.05f*h;a.nod=-.05f+.07f*h;a.tilt=.06f*sinf(f*.7f);a.browBias=.01f;a.blink=parpadeo(f,{804});F li=S(808,814,f);
 V c=a.G({.50f*li,1.95f+.42f*li+.05f*sinf(f*1.0f),.74f});a.aim[0]=c-rot(X,a.yaw)*.20f;a.aim[1]=c+rot(X,a.yaw)*.20f;codos(a,-.6f,.1f);a.run();esposas(a.hands[0],a.hands[1],1);if(li>.02f)limon(a.hands[1]+V{.02f,.19f*li,.08f},.18f*li,V{.15f,.35f,-1},true);gotea(a,f);salpica(a.H({0,.1f,.5f}),f,.55f,6);
}
// 14. «Espera, ¿qué?» (850)
void s14(F f){
 F q=S(847,851,f);mira(f,{{832,{-1.35f,3.15f,2.5f},{.05f,2.95f,-.6f}},{847,{-1.25f,3.15f,2.25f},{.05f,2.97f,-.6f}},{852,{-.90f,3.12f,1.62f},{-.04f,3.02f,-.5f}},{864,{-.86f,3.12f,1.54f},{-.04f,3.02f,-.5f}}});comisaria(f,1,12.4f);
 {Actor g;agente(g,1);g.base={1.55f,0,-1.45f};g.yaw=-.45f;plantar(g,.20f);g.shock=1;g.look=-.5f;g.blink=parpadeo(f,{841});g.aim[1]=g.G({.35f,2.0f,.55f});g.aim[0]=reposo(g,0);codos(g);g.run();rosquilla(g.hands[1]+V{0,.12f,.10f},V{-.2f,.2f,1},.18f);}
 Actor g;agente(g,0);g.base={-.12f,0,-.45f};g.yaw=-.30f;plantar(g,.20f);g.shock=.55f+.45f*q;g.look=mix(.95f,0,q);g.turn=mix(.38f,-.02f,q);g.tilt=-.12f*q;g.browBias=.045f*q;g.bob=.05f*max(0.f,golpe(f,850,4));g.adelante=.08f*q;g.blink=parpadeo(f,{838,844});V t=g.G({.30f,2.02f,.66f});g.aim[1]=t;g.aim[0]=reposo(g,0);codos(g,-.6f);g.run();taza(g.hands[1]+V{-.10f,.05f,.10f});
 {V p=g.hands[1]+V{-.10f,.18f,.10f};if(f>850)for(int k=0;k<5;k++){F u=(f-850)/12;V o=p+V{(azar(k,71)-.7f)*.7f*u,.55f*u-1.6f*u*u,.35f*u*azar(k,72)};orb(o,.030f,M(0x5a3420,GLOW,0,99),8);}}
}
// 15. Tinta invisible: la palabra se escribe con limón y se borra sola (923).
void s15(F f){
 mira(f,{{863,{.20f,3.0f,2.35f},{.05f,0,.12f}},{905,{.05f,2.75f,1.85f},{.05f,0,.10f}},{945,{.0f,2.55f,1.60f},{.03f,0,.06f}}});E.centro={0,0,0};E.radio=4;luzInterior({0,1.2f,.2f},4.6f,{1.12f,1.04f,.88f});E.vineta=.34f;E.fondo={50,34,28};
 cube({0,-.10f,-6},{24,.2f,24},M(0x9a6240,TABLA,.4f,1));cube({0,.012f,0},{2.70f,.024f,1.80f},M(0xfbf6ea,MAT,.6f));lamina({0,.027f,0},X*1.35f,Z*-.90f,T_PAPEL);adornaMesa(f);
 // HOLA en trazos: cada letra es una lista de puntos en el papel.
 const vector<vector<V>> le{{{-.98f,0,-.36f},{-.98f,0,.36f}},{{-.98f,0,0},{-.60f,0,0}},{{-.60f,0,-.36f},{-.60f,0,.36f}},{},{{.10f,0,-.36f},{.10f,0,.36f},{.42f,0,.36f}},{{.58f,0,.36f},{.78f,0,-.36f},{.98f,0,.36f}},{{.66f,0,.10f},{.90f,0,.10f}}};
 vector<vector<V>> t=le;for(int k=0;k<=24;k++){F a=-k*2*pi/24;t[3].push_back({-.21f+.21f*sinf(a),0,-.37f*cosf(a)});}
 F tot=0;for(auto &q:t)for(size_t i=1;i<q.size();i++)tot+=len(q[i]-q[i-1]);F pr=tot*sat((f-868)/40.f),de=S(912,934,f);V pu=t[0][0];M ti(mezcla(0xe8b820,0xfbf6ea,S(0,.97f,de)),MAT,0,99);
 {EnMano _;F s=pr;for(auto &q:t){for(size_t i=1;i<q.size()&&s>0;i++){F l=len(q[i]-q[i-1]);V e=mix(q[i-1],q[i],min(1.f,s/l));if(de<.98f){V u=Y*.022f;rod(q[i-1]+u,e+u,.040f*(1-.3f*de),ti,-1,8);orb(q[i-1]+u,.040f*(1-.3f*de),ti,8);orb(e+u,.040f*(1-.3f*de),ti,8);}pu=e;s-=l;}if(s<=0)break;}}
 F fu=S(908,918,f);V p=mix(pu,V{1.9f,.5f,1.3f},fu)+Y*(.045f+.10f*fu);V d=norm(V{.42f,.80f,.42f});{EnMano _;rod(p,p+d*.16f,.012f,M(0xe8c98a,HAIR,.4f,99),.050f,12);rod(p+d*.15f,p+d*.24f,.055f,M(0xb9bcc9,MAT,.5f,99),.050f,14);rod(p+d*.24f,p+d*1.05f,.045f,M(0xc8322f,MAT,.6f,99),.022f,12);V m=p+d*.52f+V{.06f,0,.04f};brazoLargo(m,m+V{1.6f,.35f,1.9f},1.15f);M n(0x271723,GLOW,0,99);for(int j=0;j<3;j++)wire({m+V{-.02f,.05f-.05f*j,.0f},p+d*(.40f+.06f*j)+V{-.05f,.02f,.03f}},.032f,n,8);}
 // Medio limón y cuenco con zumo.
 limon({-1.62f,.20f,-.50f},.30f,V{.15f,-.8f,-.5f},true);{V o{1.55f,0,-.62f};EnMano _;torno(o,X,Z*-1,Y,{{0,.02f},{.20f,.02f},{.34f,.20f},{.37f,.26f},{.33f,.26f},{.30f,.20f}},M(0x7fc4bc,MAT,.7f),32);disk(o+Y*.205f,.30f,.01f,M(0xffe566,GLOW,0,99));}
 limon({-1.30f,.17f,.62f},.24f,V{1,.1f,.4f});
 if(f>926){F u=S(926,934,f);for(int k=0;k<7;k++)destello(V{-.9f+.3f*k,.12f,.30f*sinf(k*2.f)},.10f*u*fabsf(sinf(f*.4f+k)),.5f);}
}
// Esconde la cabeza de un actor ya dibujado: la tela y los brazos se quedan.
void sinCabeza(Actor &a){for(int i=a.i0;i<a.i1;i++)if(tris[i].marca==4*a.id+1)for(Pt*q:{&tris[i].a,&tris[i].b,&tris[i].c})q->p=a.head;}
// 16. Lo que él imagina: con limón (1015), la cámara no lo encuentra.
void s16(F f){
 F pu=S(1014,1017,f);mira(f,{{943,{.55f,3.0f,5.0f},{.18f,2.45f,-.4f}},{985,{.35f,3.0f,4.5f},{.16f,2.55f,-.4f}},{1031,{.20f,3.0f,4.05f},{.16f,2.65f,-.4f}}});huerto(f);sacude(.4f*max(0.f,golpe(f,1015,4)));
 // Cámara sobre trípode, a la derecha.
 V c{1.62f,2.95f,-.35f},ob=V{-1.0f,3.05f,-.10f};F bu=S(1019,1023,f);V mi=ob+V{0,.95f*sinf((f-1019)*.42f)*bu,1.5f*bu*cosf((f-1019)*.42f)};if(bu<.5f)mi=ob+V{0,.12f*sinf(f*.2f),0};
 for(int k=0;k<3;k++){F t=k*2*pi/3+.5f;rod(c-Y*.25f,V{c.x+.62f*sinf(t),.03f,c.z+.62f*cosf(t)},.045f,M(0x3f4556,MAT,.6f),-1,8);}camaraSeg(c,mi,1.35f,f,true);
 {V d=norm(mi-c),o=c+d*.75f,e=c+d*2.9f,w=norm(cross(d,cam.d));for(int s:{0,1})velo(o-w*.10f,o+w*.10f,e+w*(.75f-.2f*s),e-w*(.75f-.2f*s),bu>.5f?0xffb0a0:0x9fffc0,.14f);}
 if(bu>.5f)for(int k=0;k<2;k++){V p=c+V{-.15f+.5f*k,.95f+.10f*sinf(f*.3f+k),.1f};vector<V> q;for(int j=0;j<=10;j++){F t=mix(-1.9f,1.7f,j/10.f);q.push_back(p+cam.r*(.13f*sinf(t))+cam.u*(.13f*cosf(t)+.1f));}q.push_back(p-cam.u*.08f);wire(q,.036f,M(0xe23d3d,GLOW,0,99),8);orb(p-cam.u*.19f,.042f,M(0xe23d3d,GLOW,0,99),10);}
 Actor a;ladron(a,mix(.15f,1.f,S(990,1012,f)));a.base={-1.0f,0,-.10f};a.yaw=.35f;plantar(a,.18f);F id=S(956,962,f),fr=S(984,990,f)*(1-S(1012,1016,f)),fi=S(1018,1024,f);a.look=mix(.8f,.2f,id);a.frown=.5f*(1-id);a.smirk=id*(1-fr);a.grin=fr;a.joy=fr;a.tilt=.08f*sinf(f*.5f)*fr;a.blink=parpadeo(f,{950,974});a.turn=.15f;
 F o=f*.75f;for(int i:{0,1}){F s=i*2-1;V b=i?mix(a.G({.10f,2.72f,.68f}),a.G({.66f,2.85f,.50f}),S(956,962,f)):reposo(a,0);V ca=a.G({s*(.42f+.05f*sinf(o+i)),2.98f+.14f*sinf(o+i*2),.56f});V fe=a.G({s*.95f,2.70f+.06f*sinf(f*.5f+i),.35f});a.aim[i]=mix(mix(b,ca,fr),fe,fi);}codos(a,-.4f);a.run();
 if(id>.5f&&fr<.3f){V h=a.hands[1];wire({h,h+Y*.24f},.038f,tinta,8);}
 if(fr>.5f&&pu<.5f){for(int i:{0,1})limon(a.hands[i]+rot(V{(i?-1:1)*.05f,0,.08f},a.yaw),.15f,V{i?1.f:-1.f,.1f,.5f},true);salpica(a.H({0,.1f,.5f}),f,.8f,10);}
 if(pu>.5f){sinCabeza(a);F u=(f-1015)/14;if(u>=0&&u<1)for(int k=0;k<11;k++){F t=k*2*pi/11;halo(a.head+(cam.r*sinf(t)+cam.u*cosf(t))*(.25f+.55f*u),.34f*(1-.4f*u),k%2?0xfff3a0:0xffffff,.75f*(1-u));}for(int i:{0,1}){V h=a.hands[i];wire({h,h+Y*.23f},.038f,tinta,8);}for(int k=0;k<4;k++)destello(a.head+cam.r*(.5f*cosf(k*1.7f))+cam.u*(.42f*sinf(k*2.3f)),.13f*fabsf(sinf(f*.25f+k)),.5f);}
}
// 17. «Y hasta hizo una prueba»: ensayo en la cocina.
void s17(F f){
 mira(f,{{1030,{.35f,3.15f,4.9f},{.10f,2.70f,-.2f}},{1069,{.10f,3.12f,3.6f},{0,2.92f,.1f}}});cocina(f);F ap=.5f+.5f*sinf(f*.8f);
 Actor a;ladron(a,mix(.3f,1.f,S(1036,1058,f)));a.base={0,0,.25f};a.yaw=-.04f;plantar(a,.19f);F es=S(1055,1058,f);a.grin=1-es;a.joy=(1-es)*S(1038,1042,f);a.fuerza=es;a.aprieta=es;a.tilt=.09f*sinf(f*.42f);a.nod=-.04f;a.bob=.02f*sinf(f*.8f);a.blink=parpadeo(f,{1033});
 for(int i:{0,1}){F s=i*2-1;a.aim[i]=a.G({s*(.62f-.05f*ap),3.02f+.10f*sinf(f*.8f+i*pi),.40f});}codos(a,-.5f,.1f);a.run();for(int i:{0,1}){F s=i*2-1;limon(a.hands[i]+rot(V{-s*.04f,.02f,.10f},a.yaw),.19f,V{s*1.f,.05f,.35f},true);}salpica(a.H({-.42f,.05f,.35f}),f,.8f,8);salpica(a.H({.42f,.05f,.35f}),f+5,.8f,8);gotea(a,f);
}
// 18. La foto (1081): se apunta con la instantánea y dispara.
const F FLASH=1084;
void s18(F f){
 mira(f,{{1067,{-.55f,3.1f,5.2f},{-.10f,2.75f,0}},{1086,{-.35f,3.1f,4.5f},{0,2.80f,0}},{1113,{-.20f,3.1f,4.0f},{.05f,2.80f,0}}});cocina(f);F fl=f>=FLASH?expf(-(f-FLASH)/3.f):0,sale=S(1091,1103,f);
 Actor a;ladron(a,1);a.base={-.42f,0,.15f};a.yaw=.35f;plantar(a,.18f);F po=S(1068,1075,f);a.grin=po;a.smirk=1-po;a.look=.6f;a.turn=.12f;a.tilt=-.10f*po;a.blink=parpadeo(f,{1070});a.fuerza=S(1085,1086,f)*(1-S(1092,1095,f));a.nod=-.04f;
 V p=a.G({.98f,2.75f,1.02f});p=mix(a.G({.55f,1.9f,.55f}),p,po);V C=p+Y*.10f;a.aim[1]=p-Y*.10f;F pu=S(1070,1076,f)*(1-S(1096,1102,f));a.aim[0]=mix(reposo(a,0),a.G({-.66f,2.60f,.45f}),pu);codos(a,-.5f,.1f);a.run();if(pu>.5f){V h=a.hands[0];wire({h,h+Y*.23f},.038f,tinta,8);}
 V d=norm(a.head-C);instantanea(C,d,1.0f,sale);if(fl>.02f){halo(C+d*.3f,2.6f,0xffffff,.95f*fl);destello(C+d*.32f,.9f*fl+.1f);E.tinte=mix(V{1,1,1},V{1.7f,1.7f,1.75f},fl);}gotea(a,f);
}
// 19. «y no salía»: la foto se revela y solo hay techo.
void s19(F f){
 mira(f,{{1112,{.10f,3.05f,3.6f},{0,2.35f,.2f}},{1126,{.05f,3.0f,3.0f},{0,2.33f,.2f}},{1146,{.02f,3.0f,2.75f},{0,2.33f,.2f}}});cocina(f);Actor a;ladron(a,1);a.base={0,0,0};a.yaw=0;plantar(a,.18f);F re=S(1118,1126,f),fe=S(1126,1130,f);
 a.nod=.10f*(1-fe);a.look=0;a.eyeY=0;a.shock=S(1118,1121,f)*(1-fe);a.grin=fe;a.joy=S(1134,1137,f);a.smirk=0;a.bob=.05f*fabsf(sinf(f*.34f))*fe;a.tilt=.05f*sinf(f*.3f)*fe;a.blink=parpadeo(f,{1115});
 F w=.50f,h=.60f;V o{0,2.02f+.03f*sinf(f*.25f),1.02f};V u=norm(V{1,.02f*sinf(f*.2f),0}),n=norm(V{0,.10f,1}),v=cross(n,u);{EnMano _;cube(o-n*.02f,{w*2,h*2,.03f},M(0xfbf8f0,MAT,.7f,99),0,-.10f);}
 // El revelado es una cortina gris que se retira de arriba abajo.
 lamina(o+n*.004f,u*w,v*h,T_TECHO);if(re<1){F q=1-re;recorte(o+n*.010f-v*(h*(1-q)),u*w,v*(h*q),T_GRIS,0,1-q,1,1);}
 for(int i:{0,1}){a.aim[i]=o+u*((i*2-1)*(w+.03f))-v*.12f-n*.03f;}codos(a,-.5f,.1f);a.run();for(int i:{0,1}){EnMano _;V m=a.hands[i],b=m-u*((i*2-1)*.12f)+n*.06f+v*.05f;wire({m,b},.036f,tinta,8);}
}
// 20. «Seguramente, apuntó al techo» (1181): el zumo le cerraba los ojos.
void s20(F f){
 F T0=1181;mira(f,{{1145,{1.0f,1.75f,4.3f},{.15f,2.80f,-.1f}},{1168,{.90f,1.65f,4.4f},{.15f,3.15f,-.1f}},{1200,{.75f,1.50f,4.4f},{.12f,3.45f,-.1f}}});cocina(f);F fl=f>=T0?expf(-(f-T0)/3.f):0;
 Actor a;ladron(a,1);a.base={-.35f,0,.10f};a.yaw=.30f;plantar(a,.19f);F ta=.5f+.5f*sinf(f*.5f);a.fuerza=1;a.aprieta=1-S(1183,1186,f);a.grin=S(1183,1186,f);a.nod=-.04f;a.tilt=.08f*sinf(f*.22f);a.turn=.06f;F su=S(1160,1174,f);
 V p=mix(a.G({.88f,2.35f+.10f*ta,.85f}),a.G({.78f,3.30f,.72f}),su);a.aim[1]=p;a.aim[0]=a.G({-.46f+.03f*ta,2.95f,.55f});codos(a,-.5f,.1f);a.run();
 V C=a.hands[1]+Y*.15f,d=norm(mix(a.head-C,lampC-C,S(1160,1174,f)));instantanea(C,d,1.0f,S(1188,1196,f));
 if(su>.9f&&f<T0+12)for(int k=1;k<9;k++){F t=frac(k/9.f+f*.02f);orb(mix(C+d*.35f,lampC-Y*.1f,t),.030f,M(0xffd24a,GLOW,0,99),8);}
 if(fl>.02f){halo(C+d*.3f,2.4f,0xffffff,.95f*fl);destello(C+d*.32f,.8f*fl+.1f);E.tinte=mix(V{1,1,1},V{1.6f,1.6f,1.65f},fl);}gotea(a,f);
}
// 21. Dos psicólogos leen su historia (1229) y miden algo incómodo (1243), en su laboratorio.
// Crece con un pequeño rebote y se asienta.
F brota(F f,F a,F d){F t=(f-a)/d;return t<=0?0:t>=2.2f?1:1-expf(-3.2f*t)*cosf(t*4.6f);}
void s21(F f){
 mira(f,{{1199,{.40f,3.2f,4.1f},{0,2.95f,-1.2f}},{1234,{.22f,3.2f,3.6f},{0,3.0f,-1.2f}},{1250,{-.06f,4.05f,3.3f},{.04f,3.22f,-2.2f}},{1280,{-.08f,4.10f,2.95f},{.04f,3.26f,-2.2f}}});
 laboratorio(f,S(1236,1247,f),brota(f,1248,4.5f),brota(f,1258,5.5f));
 F ley=S(1203,1212,f),so=S(1222,1227,f)*(1-S(1236,1240,f)),mi=S(1236,1246,f),in=S(1262,1271,f);
 V D{-.98f,2.02f+.02f*sinf(f*.15f)-.12f*mi,.12f};
 {Actor a;psicologo(a,0);a.base={-.98f,0,-.62f};a.yaw=.05f;plantar(a,.18f);a.nod=.14f*(1-S(1221,1229,f))-.09f*mi*(1-in)+.02f*sinf(f*.1f);a.look=mix(.18f*sinf(f*.35f)*(1-so),.85f,mi)*(1-.9f*in);a.turn=.10f*so+.34f*mi*(1-in)+.03f*in;a.tilt=.05f*sinf(f*.09f)*(1-mi)-.05f*mi+.10f*in;a.shock=.95f*so;a.browBias=.02f+.03f*in;a.frown=.55f*in;a.onda=in>.35f?S(.35f,1,in):0;a.bob=.035f*so*max(0.f,golpe(f,1226,6));a.adelante=.05f*so;a.blink=parpadeo(f,{1208,1223,1238,1264});for(int i:{0,1})a.aim[i]=D+X*((i*2-1)*.44f);codos(a,-.7f);a.run();}
 {EnMano _;V n=norm(V{0,.22f,1}),u=X,v=cross(n,u);cube(D-n*.02f,{.84f,1.08f,.03f},M(0xd8cfbc,MAT,.7f,99),0,-.217f);lamina(D+n*.004f,u*.41f,v*.53f,T_DIARIO);}
 {Actor a;psicologo(a,1);a.base={1.06f,0,-.62f};a.yaw=-.26f;plantar(a,.19f);F to=S(1257,1263,f);
  a.look=mix(mix(-.35f,-.95f,ley),-.45f,mi)*(1-.8f*in);a.turn=mix(-.30f*ley,-.30f*(1-in)+.10f*in,mi);a.nod=.07f*ley*(1-so)*(1-mi)-.08f*mi*(1-in);a.tilt=-.10f*ley*(1-mi)+.06f*in;a.shock=.9f*S(1224,1229,f)*(1-S(1238,1242,f));a.smirk=S(1244,1252,f)*(1-in);a.frown=.5f*in;a.browBias=.02f+.035f*in;a.bob=.03f*max(0.f,golpe(f,1229,6));a.blink=parpadeo(f,{1205,1226,1240,1255,1266});
  // Brazo del lado de la pantalla: primero en la barbilla, luego levanta el puntero entre los dos.
  V bar=a.G({-.16f,2.50f,.70f}),alz=V{.20f,2.95f+.05f*sinf(f*.22f)+.10f*to,-.12f};F ar=S(1238,1247,f);V sal=mix(bar,alz,ar)+V{-.10f,-.12f,.16f}*(4*ar*(1-ar));a.aim[0]=sal;a.aim[1]=mix(a.G({.52f,1.55f,.28f}),a.G({.46f,1.72f,.42f}),mi);a.polo[0]=rot(V{-.5f,-1,.2f},a.yaw);a.polo[1]=rot(V{1,-.5f,-.1f},a.yaw);a.run();
  if(ar>.25f){EnMano _;V h=a.hands[0],p1{-.62f,4.36f,-2.50f},p2{.36f,4.96f,-2.50f};F to1=max(0.f,golpe(f,1251,4))*.05f;V t=mix(p1,p2,to)+Y*(.04f*sinf(f*.5f)+.25f*to*(1-to)*4);V d=norm(t-h);F l=len(t-h)*mix(.22f,1.f,S(1243,1250,f))-to1;V m=h+d*(l*.45f);
   rod(h-d*.14f,h+d*.16f,.040f,M(0x3a3340,MAT,.6f,99),-1,10);rod(h+d*.16f,m,.022f,M(0xc3cad8,MAT,.6f,99),-1,8);rod(m,h+d*l,.015f,M(0xe9edf4,MAT,.5f,99),-1,8);orb(h+d*l,.050f,M(0xe23d3d,GLOW,0,99),10);
   V w=norm(cross(d,cam.d));for(int k=0;k<3;k++){V c=h+d*(-.05f+.055f*k)-cam.d*.055f;wire({c-w*.055f,c,c+w*.055f},.030f,M(0x271723,GLOW,0,99),8);}}}
}
// 22. El peor examen (1285) y el primero del podio (1327).
void s22(F f){
 F al=S(1318,1327,f);mira(f,{{1278,{-.75f,3.4f,3.1f},{-.55f,3.45f,-.6f}},{1300,{-.55f,3.5f,3.4f},{-.38f,3.5f,-.6f}},{1322,{.0f,3.3f,4.9f},{0,3.25f,-.6f}},{1364,{.0f,3.35f,4.3f},{0,3.45f,-.6f}}});pista(f,S(1318,1328,f));
 const F H[3]={.72f,1.30f,.42f};const int cl[3]={0xb9bcc9,0xe3b04c,0xc07a4a};for(int k=0;k<3;k++){F x=(k-1)*1.62f;V o{x,H[k]*.5f,-.75f};cube(o,{1.58f,H[k],1.45f},M(cl[k],MAT,.8f));cifraPlana(k==1?1:k==0?2:3,{x,H[k]*.52f,-.012f},X,Y,H[k]*.62f,M(0x2c2430,GLOW,0,99));}
 for(int j:{0,1}){Actor e;psicologo(e,j);F s=j*2-1;e.base={s*1.62f,H[j?2:0],-.75f};e.yaw=-s*.30f;plantar(e,.17f);e.look=-s*.8f;e.turn=-s*.22f;e.frown=.7f;e.browBias=.03f;e.nod=-.10f;e.eyelid=.35f;e.blink=parpadeo(f,{1309.f+j*12,1346.f+j*5});for(int i:{0,1})e.aim[i]=e.G({(i?-1:1)*.16f,1.98f+.07f*i,.54f});codos(e,-.6f,.1f);e.quieto=true;e.run();}
 Actor a;ladron(a,.8f);a.base={0,H[1],-.70f};plantar(a,.18f);a.grin=1;a.joy=S(1330,1334,f);a.look=-.5f*(1-al);a.turn=-.10f*(1-al);a.nod=-.08f*al;a.tilt=.07f*sinf(f*.3f)*al;a.bob=.04f*fabsf(sinf(f*.3f))*al;a.blink=parpadeo(f,{1292,1312});
 V ex=a.G({-.72f,2.05f,.62f}),ar=a.G({.55f,3.95f+.06f*sinf(f*.6f),.30f});a.aim[0]=ex+V{-.40f,-.42f,-.03f};a.aim[1]=mix(a.G({.58f,1.9f,.42f}),ar,al);codos(a,-.5f,.1f);a.run();
 {EnMano _;cube(ex-Z*.02f,{.84f,1.04f,.03f},M(0xe8e0cc,MAT,.7f,99),0,0,.06f);lamina(ex+Z*.004f,rot(X,0,0,.06f)*.41f,rot(Y,0,0,.06f)*.51f,T_EXAMEN);V m=a.hands[0];wire({m,m+V{.09f,.0f,.07f}},.032f,tinta,8);}
 // Trofeo con medio limón encima.
 {EnMano _;V o=a.hands[1]+Y*.06f;M g(0xffc83a,MAT,.7f,99);rod(o-Y*.18f,o-Y*.06f,.17f,M(0x5a2f1c,MAT,.6f,99),.15f,18);rod(o-Y*.06f,o+Y*.12f,.045f,g,.06f,12);torno(o+Y*.12f,X,Z*-1,Y,{{0,0},{.14f,.03f},{.23f,.18f},{.26f,.40f},{.22f,.40f},{.0f,.34f}},g,26);for(int s:{-1,1}){vector<V> q;for(int k=0;k<=10;k++){F t=k*pi/10;q.push_back(o+V{s*(.23f+.13f*sinf(t)),.46f-.20f*(1-cosf(t))*.5f*1.1f,0});}wire(q,.022f,g,7);}limon(o+Y*.60f,.15f,V{.2f,1,.1f});}
 {F c=S(1322,1328,f);if(c>0){confeti(f,1326,{-1.8f,4.4f,-.3f},45,3.6f,0,{.4f,.8f,0});confeti(f,1326,{1.8f,4.4f,-.3f},45,3.6f,0,{-.4f,.8f,0});}}
}
// 23. «Él solo quería ser invisible» (1387): la foto policial. Se tapa la cara y salta otro flash.
void s23(F f){
 mira(f,{{1363,{-.15f,2.95f,3.9f},{0,2.42f,-.3f}},{1387,{-.05f,2.95f,3.0f},{0,2.50f,-.3f}},{1411,{.0f,2.95f,2.6f},{0,2.55f,-.3f}}});retratoPolicial(f);F fl=0;for(F t:{1371.f,1391.f,1401.f})if(f>=t)fl=max(fl,expf(-(f-t)/2.6f));
 Actor a;ladron(a,.6f);a.base={0,0,-.55f};plantar(a,.17f);F ta=S(1381,1388,f);a.frown=1;a.angry=-.7f;a.look=.0f;a.nod=.06f+.10f*ta;a.tilt=.05f*sinf(f*.12f);a.eyelid=.20f;a.bob=.03f*max(0.f,golpe(f,1391,4)+golpe(f,1401,4));a.blink=parpadeo(f,{1373,1379,1393,1403});
 V D=a.G({0,1.50f,.47f});for(int i:{0,1}){F s=i*2-1;a.aim[i]=mix(D+X*(s*.50f)-Y*.06f,a.G({s*.16f,2.86f+.015f*sinf(f*.7f+i),.60f}),ta);}codos(a,-.6f);a.run();
 if(ta>.6f)for(int i:{0,1}){EnMano _;F s=i*2-1;V h=a.hands[i];for(int k=0;k<4;k++){V d=norm(V{s*(-.34f+.24f*k),1,.0f});wire({h+d*.05f,h+d*(.24f+.03f*(k==1||k==2))},.030f,tinta,8);}}
 {EnMano _;for(int s:{-1,1})rod(D+V{s*.30f,.25f,0},a.G({s*.16f,1.93f,.28f}),.014f,M(0xfdf6ea,MAT,0,99),-1,5);cube(D-Z*.02f,{.98f,.58f,.03f},M(0x3a3340,MAT,.6f,99));lamina(D+Z*.004f,X*.47f,Y*.27f,T_PLACA);}
 if(fl>.03f){E.tinte=mix(V{1,1,1},V{1.75f,1.75f,1.8f},fl);halo(a.head+V{0,0,1.0f},2.6f,0xffffff,.55f*fl);}
}
// 24. Y lo seguimos mirando (1473): la grabación, en pantalla grande.
void s24(F f){
 mira(f,{{1410,{.55f,3.5f,6.9f},{.05f,3.35f,-3.4f}},{1452,{.15f,3.7f,5.2f},{.02f,3.65f,-3.4f}},{1480,{.0f,4.35f,-.6f},{0,4.35f,-3.44f}},{1492,{.0f,4.35f,-1.0f},{0,4.35f,-3.44f}}});cine(f,f>1477&&f<1486?T_REC2:T_REC,1-S(1455,1468,f));
 if(f<1476)for(int r=0;r<2;r++)for(int k=0;k<5-r;k++){F x=(k-(4-r)*.5f)*1.46f,z=1.0f+1.9f*r;Actor a;publico(a,f,r*5+k+1,{0,4.3f,-3.4f},0);a.base={x,-1.25f+.25f*r,z};a.yaw=pi;a.turn=(x>0?-1:1)*.06f+.10f*sinf(f*.05f+k);a.nod=-.12f;a.tilt=.05f*sinf(f*.09f+k*2);plantar(a,.2f,0);a.bob=.05f*max(0.f,sinf(f*.5f+k*1.3f))*S(1432,1440,f);a.rostro=false;a.run();
  EnMano _;cube({x,.62f+.25f*r,z+.62f},{1.16f,1.75f,.24f},M(0x9c2c3c,MAT,.8f,99));cube({x,1.47f+.25f*r,z+.62f},{1.20f,.12f,.28f},M(0xc04858,MAT,.6f,99));if(k%2==r)continue;V B{x+.62f,1.55f+.25f*r+.03f*sinf(f*.3f+k),z+.15f};rod(B-Y*.25f,B+Y*.15f,.17f,M(0xe23d3d,MAT,.7f,99),.25f,16);for(int j=0;j<9;j++)orb(B+V{.17f*sinf(j*2.4f)*(j/9.f),.19f+.03f*(j%3),.17f*cosf(j*2.4f)*(j/9.f)},.07f,M(0xfff3cf,MAT,.4f,99),7);}
}
// Fotogramas de la cinta: se dibujan una vez (cuadros 5000 y 5001) y pasan a ser texturas. Ver foto.py.
void sFoto(F f){
 bool gu=f>5000.5f;mira(f,{{5000,{-.42f,3.55f,1.35f},{.02f,3.02f,3.05f},330,-.03f}});banco(100,0,false);Actor a;ladron(a,1);a.base={0,0,3.05f};a.yaw=pi+.12f;plantar(a,.19f);a.nod=-.10f;a.grin=1;a.wink=gu;a.viveza=0;a.tilt=gu?.10f:.03f;a.aim[1]=a.G({.72f,2.55f,.50f});a.aim[0]=a.G({-.7f,1.8f,.3f});codos(a);a.run();limon(a.hands[1]+V{0,.10f,-.10f},.18f,V{.1f,.4f,1},true);
}
// Miniatura (cuadro 5010): la pose de «Y sonrió a las cámaras» sobre un fondo liso.
void sMini(F f){
 mira(f,{{5010,{-.13f,3.62f,1.62f},{.0f,3.49f,0},330,-.03f}});frame=8;E.centro={0,2.6f,0};E.radio=5;E.campo=0;E.pulido=0;E.fondo={255,205,38};luzInterior({0,3,1},9,{1.10f,1.06f,.98f});E.vineta=0;E.alcance=0;
 Actor a;ladron(a,1);a.base={0,0,0};a.yaw=.10f;plantar(a,.19f);a.nod=-.10f;a.tilt=.11f;a.grin=1;a.joy=1;a.viveza=0;for(int i:{0,1})a.aim[i]=a.G({(i*2-1)*.60f,1.30f,.30f});codos(a,-.6f,.1f);a.run();
}
const int CUADROS=1492;
const vector<Plano> planos{{0,99,s1},{99,146,s2},{146,238,s3},{238,286,s4},{286,364,s5},{364,401,s6},{401,462,s7},{462,528,s8},{528,602,s9},{602,646,s10},{646,708,s11},{708,795,s12},{795,832,s13},{832,863,s14},{863,943,s15},{943,1030,s16},{1030,1067,s17},{1067,1112,s18},{1112,1145,s19},{1145,1199,s20},{1199,1278,s21},{1278,1363,s22},{1363,1410,s23},{1410,1492,s24},{5000,5002,sFoto},{5010,5011,sMini}};
