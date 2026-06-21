import serial
import time
arduino123=serial.Serial("COM4",9600)
i=0
while i<5:
    veri=arduino123.readline()
    print("okunan veri:",veri)
    time.sleep(0.5)
    i+=1
