
/*
Programa para Arduino , que enciende y apaga 5 leds. En el monitor 
indicamos qúe led queremos encender y cuanto tiempo tiene que estar
encendido. En las ssalidas analógicas, el encendido y apagado del
led será gradual.
Autor: Celso Otal Sanlés
02/12/2025
*/

String cor = "";
float tempo = -999. ;
int pin =-99;

void setup(){
  Serial.begin(9600); 
  
  pinMode(7, OUTPUT); 
  pinMode(4, OUTPUT); 
  pinMode(2, OUTPUT); 
 
}
//Abre el puerto serie con tasa de transmisión de 9600 bps
//Se declaran as salidas digitales

void loop(){
  Serial.println ("Dime a cor do led que queres encender");
  while(Serial.available() == 0) {
  ;
//Debemos indicar en el monitor en serie que led queremos encender 
//Indicamos a continuación cuantos segundos//
  }
  cor = Serial.readString();
  Serial.println ("Dime cantos segundos debe estar On ou OFF");
  while (Serial.available() == 0) {} //Espera ata que haxa algo no buffer
  tempo = 1000* Serial.parseFloat();
  
  if(cor == "verde"){pin = 11;}
  else if(cor == "azul") {pin = 10;}
  else if(cor == "amarillo") {pin = 9;}
  else if(cor == "gris") {pin = 7;}
  else if(cor == "rojo") {pin = 4;}
  else if(cor == "naranja") {pin = 2;}
  else (pin == -999);
  
      
  switch(pin){
    case 7:
      digitalWrite (7, HIGH);
      delay (tempo);
      digitalWrite (7,LOW);
      delay (tempo);
      break;
    
  	case 4:
      	  digitalWrite (4, HIGH);
    	  delay (tempo);
    	  digitalWrite (4,LOW);
    	  delay (tempo);
          break;
    
	case 2:
      	  digitalWrite (2, HIGH);
    	  delay (tempo);
    	  digitalWrite (2,LOW);
    	  delay (tempo);
       	  break;
              
	case 11:
			for (int i = 0; i < 256; i++){
     		  analogWrite(11, i);
      		  delay(tempo/256);
            }   
              for(int i = 255; i >= 0; i--){
      		    analogWrite(11, i);
                delay(tempo/256);                                                                

            }
    
              break;
              
	case 9:
			for (int i = 0; i < 256; i++){
     		  analogWrite(9, i);
      		  delay(tempo/256);
            }
              
             for(int i = 255; i >= 0; i--){
      		  analogWrite(9, i);
              delay(tempo/256);
            }
              
              break;
    case 10:
			for (int i = 0; i < 256; i++){
     		  analogWrite(10, i);
      		  delay(tempo/256);
            }
             for(int i = 255; i >= 0; i--){
      		  analogWrite(10, i);
              delay(tempo/256);
           
            }
    
              break;
 
       
  
   }

}

    
    
//Se establece el funcionamiento con la función switch-case
          
