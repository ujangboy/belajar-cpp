#include <stdio.h>
#define pi 3.14

int main(){
   float jari_jari, luas, keliling;

   printf("masukan jari jari lingkaran:");
   scanf("%f", &jari_jari);

   if (jari_jari > 0){
    luas = pi * jari_jari *jari_jari;
    keliling = 2 * pi * jari_jari;

    printf("Luas lingkaran adalah: %.2f\n",luas);
    printf("Keliling lingkarana adalah: %.2f\n",keliling);

   }
   else {
    printf("jari-jari tidak valid!");
   }

    return 0;
}