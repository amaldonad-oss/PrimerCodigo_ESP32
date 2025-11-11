void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600); //Si no ponemos esto, el mensaje no aparecerá en la lupa.
}

void loop() {
  // put your main code here, to run repeatedly:

  //Y, con esto, estamos poniendo un mensaje de texto que se pueda ver en la lupa. Es especialmente util cuando hay que comprobar que si, por ejemplo, 
  //el programa llega a determinada parte del código.
  Serial.print("Prueba - Alex Maldonado");
  delay(2000); //Esto es el tiempo de espera que tarda en poner el mensaje otra vez por el Serial Monitor, que corresponde a 2 segundos.
}