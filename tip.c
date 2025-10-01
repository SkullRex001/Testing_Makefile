#include <stdio.h>
#include "gd.h"
int main(){
  double price, tip;
  price = get_double("Enter price of meal: " , 0 , 1000);
  tip = get_double("Enter tip amount (percent:) " , 0 , 100);

  double tipAmount = price*tip/100.0;
  double total = price + tip;
  printf("Total tip : %lf\n" , tipAmount);
  printf("Total amount : %lf\n" , total);

  return 0;
}
