#include "stdio.h"
#include "stdlib.h"

#define PI 3.1415926535

double sin(double x){
        while (x<2*PI) { x+=2*PI;}
        while (x>2*PI) { x-=2*PI;}
        double sum = x;
        double term = x;
        int n = 0;

        double prev = -1;
        while (prev != sum){
                prev = sum;
                term *= -(x*x)/((2*n+2)*(2*n+3));
                sum += term;
                n++;
        }
        return sum;
}

double cos(double x){
        while (x<2*PI) { x+=2*PI;}
        while (x>2*PI) { x-=2*PI;}
        double sum = 1;
        double term = 1;
        int n = 0;

        double prev = -1;
        while (prev != sum){
                prev = sum;
                term *= -(x*x)/((2*n+1)*(2*n+2));
                sum += term;
                n++;
        }
        return sum;
}
