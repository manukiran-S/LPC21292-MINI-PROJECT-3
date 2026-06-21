#include<lpc21xx.h>
#include"header.h"
 
int Password_Authentication(unsigned int * a){
unsigned int p[4]={1,2,3,4},i,c=0;
for(i=0;i<4;i++){
if(a[i]==p[i])
c++;
}
 
if(c==4){
return 1;
}
else{
return 0;
}
 
}