"""Miniatura vertical del corto: el ladrón riendo a la cámara sobre fondo liso y una sola palabra."""
import subprocess,sys
from PIL import Image,ImageDraw,ImageFont
W,H=1080,1920
def crea(cuadro,tinta,salida,texto='¿INVISIBLE?'):
 b=subprocess.run(['./pelicula',str(W),'3',str(cuadro)],stdout=subprocess.PIPE,check=True).stdout
 im=Image.frombytes('RGB',(W,H),b[:W*H*3]);e=3;c=Image.new('L',(W*e,H*e));d=ImageDraw.Draw(c)
 t=12;tam=300
 while ImageFont.truetype('fuentes/LibreFranklin-Black.ttf',tam).getlength(texto)>W*.84:tam-=2
 fu=ImageFont.truetype('fuentes/LibreFranklin-Black.ttf',tam*e);d.text((W*e//2,520*e),texto,font=fu,anchor='ms',fill=255)
 for x,sx in((80,1),(W-80,-1)):
  for y,sy in((110,1),(H-110,-1)):d.line([(x*e+sx*110*e,y*e),(x*e,y*e),(x*e,y*e+sy*110*e)],fill=255,width=t*e,joint='curve')
 c=c.resize((W,H),Image.LANCZOS);im.paste(Image.new('RGB',(W,H),tinta),(0,0),c)
 r=Image.new('L',(W*e,H*e));ImageDraw.Draw(r).ellipse([(W-172)*e,146*e,(W-124)*e,194*e],fill=255);im.paste(Image.new('RGB',(W,H),'#e5262f'),(0,0),r.resize((W,H),Image.LANCZOS))
 im.save(salida,quality=95,subsampling=0)
if __name__=='__main__':
 crea(5010,'#1f1720','miniatura.jpg')
