#include<stdio.h>
#include<math.h>
#include <string.h>

int main(){
    // les constants : 
long long c = 3*pow(10,11);
long long f;
float er =4.3;
float h =1.4;
// the substrate
float ls;
float ws;
    // and the patch   
float w;
float l;
float eref_patch;
float delta_l;
    //the feed
float w0;
float zc;
float eref_feed;
char s[10] = "no";

printf("enter f in GHz please : ");
scanf("%lld",&f);
f=f*pow(10,9);

//patch stuff
w=(c/(2*f))*sqrt(2/(1+er));
eref_patch = ((er+1)/2)+((er-1)/2)*(1/sqrt(1+(12*h)/w));
delta_l = 0.412*h*((eref_patch + 0.3)*((w/h)+0.264))/((eref_patch - 0.258)*((w/h)+0.8));
l=(c/(2*f*sqrt(eref_patch)))-(2*delta_l);

//substrate stuff
ls=l+6*h;
ws=w+6*h;

//feed stuff
do{
do{
printf("enter w0 : ");
scanf("%f",&w0);
}while(w0<h);
eref_feed = ((er+1)/2)+((er-1)/2)*(1/sqrt(1+(12*h)/w0));
zc=(120*3.141594)/(sqrt(eref_feed)*((w0/h)+1.393+0.667*log(1.444+(w0/h))));
printf("zc = %f", zc);
printf("is Zc value good: yes or no? : ");
scanf("%s",s);
}while(strcmp(s, "no") == 0);

f=f/(pow(10,9));
printf("The frequency : %lld GHz", f);
printf("\n");
printf("The Patch : \n");
printf("L = %f\n", l);
printf("W = %f\n", w);
printf("\n");
printf("The Substrate : \n");
printf("Ls = %f\n", ls);
printf("Ws = %f\n", ws);
printf("\n");
printf("The Feed : \n");
printf("W0 = %f\n", w0);
printf("Zc = %f\n", zc);

}