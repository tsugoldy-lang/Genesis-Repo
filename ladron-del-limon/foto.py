"""Dibuja los dos fotogramas de la cinta y los guarda como foto1.png y foto2.png, que usa graficos.py."""
import subprocess
from PIL import Image
W=720;H=W*16//9;b=subprocess.run(['./pelicula',str(W),'2','5000','5001'],stdout=subprocess.PIPE,check=True).stdout
for k in (0,1):
 im=Image.frombytes('RGB',(W,H),b[k*W*H*3:(k+1)*W*H*3]);h=W*3//4;y=(H-h)//2-20;im.crop((0,y,W,y+h)).resize((960,720),Image.LANCZOS).save('foto%d.png'%(k+1))
