"""Sonido de «El ladrón del limón». Música en segundos; efectos en cuadros."""
import sys
from sonido_base import *
N=int(sys.argv[1]);voz=sys.argv[2] if len(sys.argv)>2 and sys.argv[2] else None
preparar(N)
s=lambda f:f/30
def acorde(f,ms,d,v=.5):nota(metal(ms,d),s(f),0,v);nota(bombo(),s(f),0,v)
def tension(f0,f1,ms,v=.40):nota(cuerda(ms,s(f1-f0)+.2,1,.15,12),s(f0),0,v)
# Música: un paso de puntillas propio, con contrabajo que camina y pizzicato que contesta a contratiempo.
TEMA=[(0,60),(1.5,63),(2,67),(3.5,66),(4,65),(5.5,63),(6,62),(7,59),(8,60),(9.5,67),(10,72),(11.5,70),(12,68),(13,67),(14,63),(15,59)]
BAJO=[36,43,39,43,41,48,43,35]
def ladrona(f0,f1,ppm=120,tr=0,v=.8,campana=False):
 p=60/ppm/2;n=int((s(f1)-s(f0))/p)
 for k in range(n):
  t=s(f0)+k*p
  if k%2==0:nota(bajo(BAJO[(k//2)%8]+tr,.42),t,0,.62*v)
  else:nota(escobilla(),t,.25,.16*v)
 for vuelta in range(n//16+1):
  for b,m in TEMA:
   if vuelta*16+b<n:
    t=s(f0)+(vuelta*16+b)*p;nota(pizz(m+tr,.16),t,-.22,.50*v)
    if campana:nota(caja(m+tr+12),t,.28,.20*v)
ladrona(0,99,126,0,.85);acorde(105,[60,64,67,72],.5,.38)
ladrona(146,284,120,2,.80,True)
# El cajero duda: tic-tac de cuerda pellizcada.
for k in range(19):nota(pizz([67,68][k%2],.07),s(288+k*4),.25*(-1)**k,.24);k%4==0 and nota(bajo(36,.4),s(288+k*4),0,.42)
ladrona(364,461,132,3,.82);acorde(438,[63,67,70,75],.5,.34)
# Comisaría: misterio.
tension(463,528,[36,43,48,51],.38);tension(529,584,[38,45,50,54],.42);acorde(585,[62,66,69,74],.6,.42)
# Noche y reloj.
for k,m in enumerate([72,75,79,75,72,75,80,75]):nota(caja(m),s(604+k*5),.2*(-1)**k,.32)
tension(646,686,[35,41,47,50],.40);acorde(688,[59,62,65,71],.5,.45)
ladrona(709,764,108,-2,.62);tension(766,794,[36,42,48,51],.36)
for k in range(8):nota(pizz(60+k,.09),s(796+k*4),0,.30+.02*k)
# 832-863: silencio para el desconcierto; solo un tono grave.
nota(cuerda([36,37],1.0,1,.4),s(833),0,.36)
# Tinta invisible y huerto: caja de música y cuerda luminosa.
for k,m in enumerate([72,76,79,83,84,83,79,76]*2):nota(caja(m),s(865+k*5),.25*(-1)**k,.32)
for f,ms in ((863,[48,55,64]),(905,[45,52,60]),(944,[53,60,69]),(985,[55,62,71])):nota(cuerda(ms,1.5,1,.4),s(f),0,.26)
for k,m in enumerate([77,81,84,88,86,84,81,79,81,84,79]):nota(caja(m),s(946+k*6),.3*(-1)**k,.30)
ladrona(1031,1110,132,5,.80,True);nota(cuerda([43,50,55,58],1.0,1,.3),s(1113),0,.30);acorde(1127,[60,64,67,72],.6,.36)
tension(1145,1178,[38,44,50,53],.36)
# Laboratorio: medido y sobrio.
for k in range(20):nota(pizz([60,64,67,71][k%4],.09),s(1200+k*4),.25*(-1)**k,.26);k%4==0 and nota(bajo([36,41,43,36,41][k//4],.5),s(1200+k*4),0,.44)
for f,ms,d in ((1280,[60,64,67],.18),(1290,[62,65,69],.18),(1300,[64,67,71],.18),(1310,[65,69,72],.18),(1327,[60,64,67,72,76],.9)):nota(metal(ms,d),s(f),0,.40);nota(bombo(),s(f),0,.40)
ladrona(1330,1362,132,0,.62)
# Foto policial, casi solo; y cierre que vuelve al principio.
for k,m in enumerate([72,71,67,63,60]):nota(caja(m),s(1366+k*9),0,.34)
nota(cuerda([36,43,51],1.6,1,.5),s(1364),0,.28)
ladrona(1410,1478,112,0,.66,True);acorde(1480,[60,64,67,72],.4,.40)
# Efectos. 1 banco
ev(3,'papel',-20,.2,'billetes')
for k in range(6):ev(6+k*3,'papel',-25,.15,'vuelan')
ev(18,'objeto',-20,-.2,'saca');ev(21,pop(700),-24,.3,'susto del cajero')
for f in (62,71,80,89):ev(f,sorbo(),-19,0,'exprime')
for f in (68,76,85,94):ev(f,pop(900),-27,0,'gota')
ev(97,'barrido',-25)
# 2 y 7 cámara
for f in (99,401):ev(f,'boton',-18,.3,'cinta')
ambiente(99,146,-47,900,5200,.4);ambiente(401,462,-47,900,5200,.4);ev(106,tilin(96),-21,0,'sonrisa');ev(435,tilin(98),-21,0,'sonrisa');ev(442,pop(420),-22,.1,'señala');ev(409,sorbo(),-18,0,'exprime');ev(421,sorbo(),-20)
# 3 calle
ambiente(146,238,-42,300,2600,.25)
for k,f in enumerate((147,150,158,166)):ev(f,mazazo(),-20,-.15+.1*k,'cifra')
for f in range(152,236,6):ev(f,'paso',-23,-.5+.5*(f-152)/84)
ev(196,desliza(260,700,.35),-25,0,'puertas');ev(193,'campana',-28,0,'timbre')
# 4 y 5
for f in (244,248,254):ev(f,boing(260,.22),-26,0,'cachete')
ev(265,desliza(420,170,.55,.1),-22,0,'bostezo');ev(284,'barrido',-25)
ambiente(0,99,-45,200,1200,.2);ambiente(238,401,-45,200,1200,.2)
ev(315,'papel',-15,.25,'abre los billetes');ev(221,pop(640),-22,.1,'el cajero lo ve');ev(246,desliza(620,260,.35),-26,0,'puertas');ev(307,'objeto',-20,.25,'coge el fajo');ev(334,'papel',-18,-.25,'tira de la servilleta');ev(340,pop(520),-20,-.25,'sale')
for f in (349,358):ev(f,boing(170,.2),-29,0,'sopesa')
# 6
for f in (368,374,380):ev(f,'paso',-22,-.2)
ev(362,'barrido',-24);ev(387,estallido(),-22,.2,'manos arriba');ev(389,'objeto',-19,-.2,'saca')
# 8 y 9
ambiente(462,602,-46,90,900,.15);ev(462,'barrido',-25);ev(478,boing(150,.3),-25,.3,'encoge hombros');ev(507,'objeto',-22,0,'dedo en la mesa');ev(554,desliza(200,760,.9),-27,0,'acercamiento');ev(585,mazazo(),-15,0,'primer plano')
# 10 salón
ambiente(602,646,-43,400,3400,.5);ev(608,mordisco(),-22,-.2);ev(616,mordisco(),-22,-.2);ev(625,pop(760),-16,-.2,'sobresalto');ev(626,papelillos(.7),-24,-.2,'palomitas')
# 11 reloj y esposas
for f in range(646,672,6):ev(f,'reloj',-15,0,'tictac')
ev(667,campanada(),-21,0,'doce y diez');ev(674,'barrido',-25);ev(688,clang(),-13,0,'esposas');ev(690,'llaves',-20,.1)
# 12 a 14
ambiente(646,863,-46,90,900,.15);ev(724,'barrido',-25,.2,'señala');ev(739,'boton',-14,.4,'cinta');ambiente(739,795,-48,900,5200,.4);ev(742,pop(640),-18,-.2,'ojos');ev(766,boing(220,.35),-24,-.2,'niega');ev(776,'llaves',-25)
for f in (797,807,816,821):ev(f,'llaves',-22,0,'agita esposas')
ev(811,sorbo(),-19,.2,'enseña el limón');ev(850,boing(130,.6),-15,0,'¿qué?');ev(853,pop(300),-23,.1,'café')
# 15 tinta
for f in (868,880,892,901):ev(f,rotu(.32),-25,0,'pincel')
ev(912,desliza(1700,500,.7),-26,0,'se borra')
for k,f in enumerate((926,930,935)):ev(f,tilin(98+3*k),-24,.2*(k-1),'destello')
# 16 huerto
ambiente(943,1030,-40,1800,5200,.6);ev(941,'barrido',-25);ev(957,tilin(100),-19,-.2,'idea')
for f in (988,996,1004):ev(f,sorbo(),-20,-.2,'se unta')
ev(1015,estallido(),-15,-.2,'desaparece')
for f in (1021,1025,1029):ev(f,chirrido(.12,700),-28,.4,'cámara busca')
# 17 a 20 cocina
ambiente(1030,1199,-46,180,900,.2)
for f in (1034,1042,1050,1057):ev(f,sorbo(),-18,.3*(-1)**f,'exprime')
ev(1056,boing(300,.25),-22,0,'escuece')
FL=1084;ev(FL,'boton',-10,.2,'disparo');ev(FL+1,estallido(),-20,.2,'flash');ev(1091,desliza(300,420,.4,.5),-25,.2,'sale la foto')
ev(1111,'papel',-18,0,'foto');ev(1119,desliza(300,900,.3),-25,0,'se revela')
for f in (1130,1139):ev(f,'paso',-22,0,'saltito')
ev(1162,desliza(300,900,.4),-26,.1,'sube');ev(1181,'boton',-10,.1,'disparo');ev(1182,estallido(),-20,.1,'flash');ev(1184,tilin(90),-22,0,'lámpara');ev(1189,desliza(300,420,.3,.5),-26,.1)
# 21 laboratorio
ambiente(1199,1278,-47,110,700,.1);ev(1197,'barrido',-25);ev(1204,'papel',-18,-.2,'periódico');ev(1225,pop(620),-20,-.2,'sorpresa');ev(1236,'boton',-14,0,'proyector');ev(1238,desliza(300,620,.3),-25,0,'diapositiva');ev(1249,pop(360),-19,-.15,'barra roja');ev(1251,'objeto',-22,-.1,'puntero');ev(1258,desliza(260,980,.32),-21,.15,'barra amarilla');ev(1265,tilin(96),-21,.15)
# 22 pista
ambiente(1278,1363,-38,400,3000,.35);ev(1283,trombon([58,57,56,53]),-20,0,'2 sobre 10');ev(1326,estallido(),-17,0,'cañón');ev(1327,papelillos(1.3),-20,0,'confeti');ambiente(1326,1363,-31,700,4200,.8)
# 23 foto policial
ambiente(1363,1410,-48,90,500,.1)
for f in (1371,1391,1401):ev(f,'boton',-12,0,'disparo');ev(f+1,estallido(),-23,.2,'flash')
# 24 cine de verano
ambiente(1410,1478,-39,3800,5600,.9);ambiente(1410,1478,-46,900,5200,.4);ev(1433,mordisco(),-25,-.3);ev(1447,mordisco(),-25,.3);ev(1455,desliza(180,700,.7),-27,0,'acercamiento');ev(1478,tilin(98),-17,.2,'guiño')
mezclar(voz,callar=[(845,862)])
