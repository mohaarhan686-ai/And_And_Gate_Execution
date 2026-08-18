int button_1 = 10;
int button_2 = 11;
int button_3 = 12;
int button_4 = 9;

int output_1 = 2;
int output_2 = 3;


void setup()
{
  pinMode(button_1, INPUT_PULLUP);
  pinMode(button_2, INPUT_PULLUP);
  pinMode(button_3, INPUT_PULLUP);
  pinMode(button_4, INPUT_PULLUP);

  pinMode(output_1, OUTPUT);
  pinMode(output_2, OUTPUT);

  digitalWrite(output_1, LOW);
  digitalWrite(output_2, LOW);
}


void loop()
{
  bool b1 = digitalRead(button_1);
  bool b2 = digitalRead(button_2);
  bool b3 = digitalRead(button_3);
  bool b4 = digitalRead(button_4);


  
  if (!b1 && !b2)
  {
    digitalWrite(output_1, HIGH);
    digitalWrite(output_2, LOW);
  }


  
  else if (!b3 && !b4)
  {
    digitalWrite(output_1, LOW);
    digitalWrite(output_2, HIGH);
  }


  
  else if (!b2 && !b3)
  {
    digitalWrite(output_1, HIGH);
    digitalWrite(output_2, HIGH);
  }


  
  else
  {
    digitalWrite(output_1, LOW);
    digitalWrite(output_2, LOW);
  }
}
