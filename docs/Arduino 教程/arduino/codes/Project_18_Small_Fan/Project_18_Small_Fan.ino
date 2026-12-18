//**********************************************************************************
/*
 * 文件名 : 小风扇
 * 描述 : 风扇顺时针旋转，停止，逆时针旋转，停止，循环.
 * 作者 : www.keyes-robot.com
*/
#define IN1 17  // L293D的IN1引脚
#define IN2 16  //L293D的IN2引脚
#define ENA 18  //L293D的ENA引脚
void setup()
{
pinMode(IN1,OUTPUT); //设置N1为输出
pinMode(IN2,OUTPUT); //设置N2为输出
pinMode(ENA,OUTPUT); //设置ENA为输出
}
void loop()
{
//顺时针旋转5秒
digitalWrite(IN1,LOW);
digitalWrite(IN2,HIGH);
analogWrite(ENA,250);
delay(5000);
//停止2秒 
analogWrite(ENA,0);
delay(2000);
//逆时针旋转5s
digitalWrite(IN1,HIGH);
digitalWrite(IN2,LOW);
analogWrite(ENA,250);
delay(5000);
//停止2秒
analogWrite(ENA,0);
delay(2000);
}
//********************************************************************************
