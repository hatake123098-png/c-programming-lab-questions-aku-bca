#include<stdio.h>
#include<math.h>

int main(){
        double a,b,c,discriminant,root1,root2,realpart,imagpart;

        printf("Enter coefficiants a , b and c : ");
        scanf("%lf %lf %lf" , &a,&b,&c);

        //to ensure it is correct quadratic equation
        if(a==0) {
                printf("coefficient a cannot be zero \n");
                return 1;
        }

        discriminant = (b*b) - (4*a*c);

        //evaluate if discriminant is greater than zero

        switch (discriminant > 0){
                case 1:
                        root1 = (-b + sqrt(discriminant)) / (2*a);
                        root2 = (-b - sqrt(discriminant)) / (2*a);
                        printf("Two distinct real roots are : %.2lf and %.2lf\n",root1,root2);
                        break;

                case 0:
                        switch (discriminant < 0) {
                                case 1:
                    // Two complex (imaginary) roots
                    realpart = -b / (2 * a);
                    imagpart = sqrt(-discriminant) / (2 * a);
                    printf("Two complex roots: %.2lf + %.2lfi and %.2lf - %.2lfi\n", 
                           realpart, imagpart, realpart, imagpart);
                    break;

                case 0:
                    // Discriminant is 0: Two equal real roots
                    root1 = -b / (2 * a);
                    printf("Two equal real roots: %.2lf and %.2lf\n", root1, root1);
                    break;


                        }
                        break;


        }
        return 0;
}