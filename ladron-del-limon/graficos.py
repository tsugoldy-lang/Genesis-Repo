"""Dibujos impresos de esta historia. Las texturas 0 a 20 son las base; las propias van desde la 21, en el orden de T_* en reparto.hpp."""
from graficos_base import *
from PIL import ImageEnhance
def rotulo(t,c1,c2,w=1500,h=230,s=150):
 im=deg(w,h,[(0,c1),(1,c2)]);d=ImageDraw.Draw(im);d.rectangle((10,10,w-11,h-11),outline='#f3cf6b',width=9);T(d,(w/2+5,h/2+3),t,F('S',s),'#1b1420');T(d,(w/2,h/2-3),t,F('S',s),'#fbe6ae');return im
def cartel():
 im=Image.new('RGB',(700,980),'#f7e7c4');d=ImageDraw.Draw(im);d.rectangle((22,22,677,957),outline='#2f6b5a',width=16)
 T(d,(350,140),'SU DINERO,',F('F',92),'#2f6b5a');T(d,(350,250),'A SALVO',F('F',118),'#c8322f')
 d.ellipse((160,370,540,750),fill='#8f98a8',outline='#2c2430',width=14);d.ellipse((250,460,450,660),outline='#2c2430',width=12)
 for k in range(6):a=k*math.pi/3;d.line((350,560,350+150*math.sin(a),560-150*math.cos(a)),fill='#2c2430',width=14)
 T(d,(350,860),'(casi siempre)',F('F',58),'#2c2430');return im
def camara(t):
 im=Image.new('RGB',(640,110),'#0b0f0e');d=ImageDraw.Draw(im);T(d,(320,56),t,F('O',72),'#e9fff2');return im
def foto(n):
 p=AQUI/('foto%d.png'%n)
 im=Image.open(p).convert('RGB') if p.exists() else Image.new('RGB',(960,720),'#7d9a90')
 return im.resize((960,720),Image.LANCZOS)
def ccd(im):
 """Aspecto de cinta de vigilancia: algo de verde y líneas finas."""
 im=ImageEnhance.Color(im).enhance(.80);a=np.asarray(im).astype(float);a[::6]*=.86;a[1::6]*=.92;return Image.fromarray(a.clip(0,255).astype('uint8'))
def rec(n):
 im=ccd(foto(n));d=ImageDraw.Draw(im);d.rectangle((36,34,250,96),fill='#0b0f0e');T(d,(143,64),'CAM 1',F('O',46),'#e9fff2');d.rectangle((780,34,940,96),fill='#0b0f0e');d.ellipse((796,46,832,82),fill='#ff3a3a');T(d,(880,64),'REC',F('O',46),'#ffffff');return im
def noticias():
 im=ccd(foto(1));d=ImageDraw.Draw(im);d.rectangle((0,560,960,720),fill='#b3202e');d.rectangle((0,548,960,562),fill='#ffd24a');T(d,(480,640),'¿LE CONOCE?',F('F',110),'#ffffff');d.rectangle((36,30,330,96),fill='#1f3f86');T(d,(183,63),'NOTICIAS',F('F',50),'#ffffff');return im
def techo():
 """La foto de prueba: un techo con su lámpara. Marco de foto instantánea incluido."""
 im=Image.new('RGB',(900,1080),'#fbf8f0');d=ImageDraw.Draw(im);d.rectangle((60,60,839,839),fill='#e8dcc0')
 for k in range(1,5):d.line((60+k*156,60,60+k*156,839),fill='#d8c9a8',width=6)
 d.polygon([(60,60),(300,60),(60,250)],fill='#cdb990')
 for r,c in ((330,'#f1e6c6'),(270,'#f8edc6'),(215,'#ffe9a0')):d.ellipse((470-r,470-r,470+r,470+r),fill=c)
 d.ellipse((300,300,640,640),fill='#2f8f7f',outline='#2c2430',width=14);d.ellipse((365,365,575,575),fill='#fffbe2',outline='#2c2430',width=10);d.line((470,300,560,60),fill='#2c2430',width=12)
 d.line((690,640,740,700,715,760,770,820),fill='#9a8a68',width=8);d.ellipse((180,620,212,652),fill='#2c2430');d.line((196,636,160,610),fill='#2c2430',width=5);d.line((196,636,232,610),fill='#2c2430',width=5)
 d.rectangle((60,60,839,839),outline='#cfc8b8',width=6);return im
def gris():
 im=Image.new('RGB',(900,1080),'#fbf8f0');d=ImageDraw.Draw(im);d.rectangle((60,60,839,839),fill='#5c6460');d.rectangle((60,60,839,839),outline='#cfc8b8',width=6);return im
def barras(n):
 """Diapositiva del laboratorio: el caso y, después, lo que midieron."""
 im=Image.new('RGB',(1500,1050),'#fdfcf7');d=ImageDraw.Draw(im);d.rectangle((0,0,1500,165),fill='#5b3f8c')
 if not n:
  T(d,(750,84),'EL CASO DEL LIMÓN',F('F',118),'#ffffff');im.paste(foto(1).resize((900,675)),(300,235));d=ImageDraw.Draw(im);d.rectangle((300,235,1200,910),outline='#2c2430',width=12);T(d,(750,975),'¿cómo pudo creérselo?',F('F',80),'#2c2430');return im
 T(d,(750,84),'LOS QUE PEOR LO HACEN',F('F',112),'#ffffff')
 for k in range(5):d.line((130,300+k*105,1370,300+k*105),fill='#dcd8e6',width=6)
 for x,h,c,t in ((450,90,'#f0625a','su nota'),(1050,470,'#ffc832','la que se ponen')):d.rectangle((x-190,825-h,x+190,825),fill=c,outline='#2c2430',width=12);T(d,(x,915),t,F('F',88),'#2c2430')
 d.line((130,825,1370,825),fill='#2c2430',width=14);return im
def ficha():
 """Pared de medir de las fotos policiales: de 1,20 a 2,20 metros."""
 im=Image.new('RGB',(1600,1600),'#efe6d2');d=ImageDraw.Draw(im)
 for k in range(11):
  y=1520-k*145;d.line((0,y,1600,y),fill='#3a3340',width=12 if k%2==0 else 5)
  if k%2==0:
   for x in (150,1450):T(d,(x,y-46),'%d'%(120+k*10),F('F',84),'#3a3340')
 return im
def pizarrin():
 im=Image.new('RGB',(900,520),'#1f1c26');d=ImageDraw.Draw(im);d.rectangle((12,12,887,507),outline='#e9e2d2',width=12);T(d,(450,120),'POLICÍA',F('F',110),'#ffffff');T(d,(450,285),'Nº 0601-95',F('F',140),'#ffe066');T(d,(450,430),'(huele a limón)',F('F',76),'#ffffff');return im
def diario():
 im=Image.new('RGB',(1000,1300),'#efe8d8');d=ImageDraw.Draw(im);r=random.Random(4);T(d,(500,95),'EL DIARIO',F('S',130),'#2c2430');d.line((50,175,950,175),fill='#2c2430',width=8);T(d,(500,265),'«¡PERO SI LLEVABA',F('F',88),'#2c2430');T(d,(500,360),'EL ZUMO!»',F('F',104),'#c8322f')
 im.paste(foto(1).resize((640,480)).convert('L').convert('RGB'),(180,440));d.rectangle((180,440,820,920),outline='#2c2430',width=8)
 for c in range(2):
  for k in range(9):y=970+k*34;x=60+c*460;d.line((x,y,x+r.randint(330,420),y),fill='#8b8478',width=12)
 return im
def examen():
 im=Image.new('RGB',(800,1000),'#fffdf4');d=ImageDraw.Draw(im);d.rectangle((14,14,785,985),outline='#8a6a3a',width=10);T(d,(400,110),'EXAMEN',F('S',110),'#2c2430')
 for k in range(6):d.line((80,230+k*62,720,230+k*62),fill='#b8b0a0',width=9)
 for k in range(6):x,y=690,230+k*62;d.line((x-24,y-24,x+24,y+24),fill='#e0202c',width=11);d.line((x+24,y-24,x-24,y+24),fill='#e0202c',width=11)
 T(d,(400,780),'2/10',F('M',300),'#e0202c');d.ellipse((90,620,710,945),outline='#e0202c',width=16);return im
def plaza(t,c,w=900,h=220,s=120):
 im=Image.new('RGB',(w,h),c);d=ImageDraw.Draw(im);d.rectangle((10,10,w-11,h-11),outline='#ffffff',width=8);T(d,(w/2,h/2),t,F('F',s),'#ffffff');return im
def corcho():
 im=Image.new('RGB',(1400,900),'#c8945a');d=ImageDraw.Draw(im);r=random.Random(6)
 for _ in range(1600):x,y=r.uniform(0,1400),r.uniform(0,900);d.ellipse((x,y,x+5,y+5),fill=r.choice(['#b57f46','#d8a76c','#a9733c']))
 for x,y,w,h,c in ((70,80,300,360,'#fff8ea'),(1010,60,320,250,'#ffe48a'),(90,520,340,290,'#cfe4f6'),(1020,420,300,390,'#fff8ea'),(480,560,420,270,'#f8d0c8')):
  d.rectangle((x+8,y+10,x+w+8,y+h+10),fill='#8d6233');d.rectangle((x,y,x+w,y+h),fill=c)
  for k in range(int(h/48)-2):d.line((x+30,y+70+k*46,x+w-r.randint(30,110),y+70+k*46),fill='#9a92a0',width=10)
  d.ellipse((x+w/2-14,y+4,x+w/2+14,y+32),fill='#d8322f')
 d.rectangle((440,70,960,490),fill='#fff8ea');im.paste(foto(1).resize((480,360)),(460,90));T(d,(700,470),'?',F('F',10),'#fff8ea');return im
def cuadros():
 """Ocho láminas en una sola textura: paisaje, gato, bodegón, barco, diploma, perro policía, montaña y medalla."""
 W,H=400,400;im=Image.new('RGB',(W*4,H*2))
 def lam(k,c):
  c2=Image.new('RGB',(W,H),c);return c2,ImageDraw.Draw(c2)
 L=[]
 a,d=lam(0,'#a9d8ee');d.ellipse((250,40,340,130),fill='#ffe27a');d.ellipse((-120,190,280,560),fill='#7fbf6a');d.ellipse((140,220,560,600),fill='#5fa85c');d.rectangle((90,170,170,250),fill='#f6e3c8',outline='#2c2430',width=6);d.polygon([(75,175),(130,115),(185,175)],fill='#d8433b',outline='#2c2430');L.append(a)
 a,d=lam(1,'#f0b8a0');d.ellipse((90,120,310,340),fill='#e08a3a',outline='#2c2430',width=9);d.polygon([(105,170),(110,65),(185,130)],fill='#e08a3a',outline='#2c2430');d.polygon([(295,170),(290,65),(215,130)],fill='#e08a3a',outline='#2c2430')
 for x in (155,245):d.ellipse((x-17,195,x+17,235),fill='#2c2430')
 d.polygon([(188,250),(212,250),(200,268)],fill='#f0788a');d.arc((165,255,200,295),0,180,fill='#2c2430',width=6);d.arc((200,255,235,295),0,180,fill='#2c2430',width=6);L.append(a)
 a,d=lam(2,'#8fc7bd');d.rectangle((0,270,400,400),fill='#b8703c')
 for x,y in ((120,210),(225,220),(172,150)):d.ellipse((x-62,y-46,x+72,y+56),fill='#ffd92e',outline='#2c2430',width=8);d.ellipse((x+60,y-8,x+86,y+18),fill='#ffd92e',outline='#2c2430',width=6)
 d.polygon([(60,262),(330,262),(290,330),(100,330)],fill='#f6f0e2',outline='#2c2430');L.append(a)
 a,d=lam(3,'#f6d9a8');d.rectangle((0,250,400,400),fill='#3f86b8');d.polygon([(90,240),(320,240),(280,305),(130,305)],fill='#a8522f',outline='#2c2430');d.line((200,60,200,240),fill='#2c2430',width=10);d.polygon([(210,65),(310,225),(210,225)],fill='#ffffff',outline='#2c2430');d.polygon([(190,95),(110,225),(190,225)],fill='#f0625a',outline='#2c2430');L.append(a)
 a,d=lam(4,'#fdf6e2');d.rectangle((22,22,377,377),outline='#c9962f',width=9);T(d,(200,95),'DIPLOMA',F('S',58),'#2c2430')
 for k in range(4):d.line((80+15*(k%2),160+k*36,320-15*(k%2),160+k*36),fill='#9a92a0',width=8)
 d.ellipse((165,290,235,360),fill='#d8433b',outline='#2c2430',width=5);L.append(a)
 a,d=lam(5,'#9db8dc');d.ellipse((95,130,305,350),fill='#a8703c',outline='#2c2430',width=9);d.ellipse((55,140,130,290),fill='#6a4024',outline='#2c2430',width=8);d.ellipse((270,140,345,290),fill='#6a4024',outline='#2c2430',width=8);d.ellipse((145,230,255,335),fill='#e8c79a');d.ellipse((178,235,222,268),fill='#2c2430')
 for x in (160,240):d.ellipse((x-15,190,x+15,222),fill='#2c2430')
 d.ellipse((90,60,310,160),fill='#27436f',outline='#2c2430',width=8);d.ellipse((182,85,218,121),fill='#ffd24a');L.append(a)
 a,d=lam(6,'#f3c79a');d.polygon([(20,330),(150,110),(280,330)],fill='#7a6aa8');d.polygon([(110,178),(150,110),(190,178),(150,200)],fill='#ffffff');d.polygon([(170,330),(290,170),(400,330)],fill='#5a4c8c');d.rectangle((0,325,400,400),fill='#4f8f6a');d.ellipse((290,50,350,110),fill='#f0625a');L.append(a)
 a,d=lam(7,'#27436f');d.polygon([(130,40),(200,190),(160,210),(80,60)],fill='#d8433b');d.polygon([(270,40),(200,190),(240,210),(320,60)],fill='#fdf6ea');d.ellipse((120,170,280,330),fill='#ffc832',outline='#2c2430',width=9);T(d,(200,250),'1',F('F',120),'#8a5a10');L.append(a)
 for k,a in enumerate(L):im.paste(a,(W*(k%4),H*(k//4)))
 return im
def papel():
 im=Image.new('RGB',(1350,900),'#fdf9ee');d=ImageDraw.Draw(im)
 for k in range(1,9):d.line((0,k*100,1350,k*100),fill='#cfe0ec',width=6)
 d.line((130,0,130,900),fill='#f0a8a8',width=7)
 for y in (180,450,720):d.ellipse((42,y-24,90,y+24),fill='#b98a5a')
 d.rectangle((0,0,1349,899),outline='#ddd2b8',width=8);return im
def mapa():
 im=Image.new('RGB',(1000,600),'#cfe6d0');d=ImageDraw.Draw(im);d.polygon([(0,380),(300,330),(620,430),(1000,350),(1000,440),(620,520),(300,420),(0,470)],fill='#8fc4e6')
 for p in ([(0,120),(1000,170)],[(180,0),(240,600)],[(520,0),(470,600)],[(800,0),(860,600)],[(0,560),(1000,250)]):d.line(p,fill='#ffffff',width=20)
 for k in range(24):
  r=random.Random(k);x,y=r.randint(20,930),r.randint(20,540);d.rectangle((x,y,x+44,y+34),fill=r.choice(['#e8c79a','#d8a88a','#b8c8a0']))
 for x,y,t in ((350,210,'NORTE'),(690,280,'SUR')):d.ellipse((x-34,y-34,x+34,y+34),fill='#d8322f',outline='#2c2430',width=7);T(d,(x,y-68),t,F('F',56),'#2c2430')
 d.line((350,210,690,280),fill='#d8322f',width=9);return im
def busca():
 im=Image.new('RGB',(600,820),'#f3e2ba');d=ImageDraw.Draw(im);T(d,(300,85),'SE BUSCA',F('F',118),'#2c2430');im.paste(foto(1).resize((480,360)),(60,170));d=ImageDraw.Draw(im);d.rectangle((60,170,540,530),outline='#2c2430',width=9);T(d,(300,620),'¿?',F('F',130),'#c8322f');T(d,(300,745),'muy pringoso',F('F',72),'#2c2430');return im
def aviso(t,c,w,h,s,tinta='#ffffff',t2=None):
 im=Image.new('RGB',(w,h),c);d=ImageDraw.Draw(im);d.rectangle((12,12,w-13,h-13),outline=tinta,width=9);T(d,(w/2,h/2 if not t2 else h*.36),t,F('F',s),tinta);t2 and T(d,(w/2,h*.74),t2,F('F',int(s*.62)),tinta);return im
guarda(base()+[rotulo('BANCO DEL NORTE','#2f6b5a','#1d4a40'),rotulo('BANCO DEL SUR','#34508a','#22376a'),cartel(),camara('CAM 1   06-01-1995'),camara('CAM 2   06-01-1995'),foto(1),noticias(),techo(),barras(0),diario(),examen(),
 plaza('POLICÍA','#27436f'),rec(1),plaza('CAJA','#8a5a2c',520,170,110),barras(1),corcho(),rec(2),gris(),ficha(),pizarrin(),cuadros(),papel(),mapa(),busca(),aviso('GRACIAS POR SU VISITA','#2f6b5a',1300,300,92,'#ffe9b0'),aviso('ABIERTO','#f6efe0',540,800,122,'#2f6b5a','pase, pase'),aviso('GRAN FINAL','#24304a',1360,400,190,'#ffe066','de saber menos'),aviso('SONRÍA, POR FAVOR','#fdf6ea',1420,400,122,'#c8322f')])
