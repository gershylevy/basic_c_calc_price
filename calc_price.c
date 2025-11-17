/*------------------------------------------------------
* Filename: calc_price.c
* Description: Calculate the delivery price.
* Author: Gershon Levy
-------------------------------------------------------*/
#include<stdio.h>
#define CM_TO_MM (10)
#define G_TO_KG (1000)
#define START_PRICE (5.5)
#define PRICE_PER_KG (11)
#define AREA_PRICE (0.03)
#define AREA_OVER_WEIGHT_PRICE (0.01)

int main(){
    float price,area_cm_sq,weight_kg;
    int height_mm,width_mm;
    int weight_g;

    printf("Enter width (in mm):\n");
    scanf("%d",&width_mm);
    printf("Enter height (in mm):\n");
    scanf("%d",&height_mm);
    printf("Enter weight (in g):\n");
    scanf("%d",&weight_g);

    area_cm_sq=(float) (width_mm*height_mm)/(CM_TO_MM*CM_TO_MM);
    weight_kg=(float) weight_g/G_TO_KG;
    price=START_PRICE+(PRICE_PER_KG*weight_kg)+(AREA_PRICE*area_cm_sq)+(AREA_OVER_WEIGHT_PRICE*area_cm_sq/weight_kg);

    printf("Area: %.2f cm^2\n",area_cm_sq);
    printf("Weight: %.3f kg\n",weight_kg);
    printf("Price: %.2f NIS\n",price);
}