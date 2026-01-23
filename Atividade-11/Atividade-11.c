#include <stdio.h>

int main(){
    double calcularMedia(double n1, double n2, double n3, char tipo) {
  if (tipo == 'A' || tipo == 'a') {
    return (n1 + n2 + n3) / 3.0;
  } else if (tipo == 'P' || tipo == 'p') {
    return (n1 * 5 + n2 * 3 + n3 * 2) / 10.0;
  }
  return 0.0;
}
return 0;
}