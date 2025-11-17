/*------------------------------------------------------
* Filename: calc_price.c
* Description: Calculate the delivery price.
* Author: Gershon Levy
-------------------------------------------------------*/
#include<stdio.h>

int main(){
    float price,area_cm,weight_kg;
    int height,width;
    int weight_g;

    printf("Enter width (in mm):\n");
    scanf("%d",&width);
    printf("Enter height (in mm):\n");
    scanf("%d",&height);
    printf("Enter weight (in g):\n");
    scanf("%d",&weight_g);

    area_cm=(float) (width*height)/100;
    weight_kg=(float) weight_g/1000;
    price=5.5+(11*weight_kg)+(0.03*area_cm)+(0.01*area_cm/weight_kg);

    printf("Area: %.2f cm^2\n",area_cm);
    printf("Weight: %.3f kg\n",weight_kg);
    printf("Price: %.2f NIS\n",price);
}