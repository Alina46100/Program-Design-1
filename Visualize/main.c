#include <stdio.h>
#include <math.h>

int main(void){
    int number_a[32];
    int number_b[32];
    int number_c[32];
    int a,e,a_a,a_l,a_f,b,d,b_a,b_l,b_f,c;
    scanf("%d %d",&a,&b);
    d=a;
    e=b;
    if(a>=0){
        //指
        a_f=log2(a);
        a_l=log2(a);
        a_l=a_l+127;
        a_l=a_l<<23;
        //小
        a_a=a-(int)pow(2,a_f);
        //("%d\n",a_a);
        a_a=a_a<<(23-a_f);
        a=a_l|a_a;
        //printf("%d\n",a_a);
        //printf("%d\n",a);
    }
    else{
        a=-a;
        a_f=log2(a);
        a_l=log2(a);
        a_l=a_l+127;
        a_l=a_l<<23;

        a_a=a-(int)pow(2,a_f);
        //printf("%d\n",a_a);
        a_a=a_a<<(23-a_f);
        a=(a_l|a_a);
        //printf("%d\n",a_a);
        a=a|0x80000000;
        //printf("%d\n",a);
    }
    if(b>=0){
        b_f=log2(b);
        b_l=log2(b);
        b_l=b_l+127;
        b_l=b_l<<23;

        b_a=b-(int)pow(2,b_f);
        //printf("%d\n",b);
        //printf("%d\n",b_a);
        b_a=b_a<<(23-b_f);
        b=b_l|b_a;
        //printf("%d\n",b);
    }
    else{
        b=-b;
        b_f=log2(b);
        b_l=log2(b);
        b_l=b_l+127;
        b_l=b_l<<23;

        b_a=b-(int)pow(2,b_f);
        b_a=b_a<<(23-b_f);
        b=b_l|b_a;
        b=b|0x80000000;
        //printf("%d\n",b);
    }
    c=(a+b);
    unsigned int a_n=a;
    for(int i=31;i>=0;i--){
        if(a<0){
            a_n=-a_n;
            a_n=~(unsigned)a_n;
            a_n=a_n+1;
        }
        number_a[i]=a_n%2;
        a_n=(a_n/2);
        //printf("%d\n",number_a[i]);
    }
    unsigned int b_n=b;
    for(int i=31;i>=0;i--){
    if(b<0){
        b_n=-b_n;
        b_n=~(unsigned)b_n;
        b_n=b_n+1;
    }
        number_b[i]=b_n%2;
        b_n=b_n/2;


        //printf("%d\n",number_b[i]);
    }
    unsigned int c_n=c;
    for(int i=31;i>=0;i--){
        if(c<0){
            c_n=-c_n;
            c_n=~(unsigned)c_n;
            c_n=c_n+1;
        }
        number_c[i]=c_n%2;
        c_n=c_n/2;
        //printf("%d\n",number_c[i]);
    }


    //print
    printf("   %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d\n",number_a[0],number_a[1],number_a[2],number_a[3],number_a[4],number_a[5],number_a[6],number_a[7],number_a[8],number_a[9],number_a[10],number_a[11],number_a[12],number_a[13],number_a[14],number_a[15],number_a[16],number_a[17],number_a[18],number_a[19],number_a[20],number_a[21],number_a[22],number_a[23],number_a[24],number_a[25],number_a[26],number_a[27],number_a[28],number_a[29],number_a[30],number_a[31]);
    printf("+) %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d\n",number_b[0],number_b[1],number_b[2],number_b[3],number_b[4],number_b[5],number_b[6],number_b[7],number_b[8],number_b[9],number_b[10],number_b[11],number_b[12],number_b[13],number_b[14],number_b[15],number_b[16],number_b[17],number_b[18],number_b[19],number_b[20],number_b[21],number_b[22],number_b[23],number_b[24],number_b[25],number_b[26],number_b[27],number_b[28],number_b[29],number_b[30],number_b[31]);
    printf("---------------------------------------\n");
    printf("   %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d %d%d%d%d%d%d%d%d\n",number_c[0],number_c[1],number_c[2],number_c[3],number_c[4],number_c[5],number_c[6],number_c[7],number_c[8],number_c[9],number_c[10],number_c[11],number_c[12],number_c[13],number_c[14],number_c[15],number_c[16],number_c[17],number_c[18],number_c[19],number_c[20],number_c[21],number_c[22],number_c[23],number_c[24],number_c[25],number_c[26],number_c[27],number_c[28],number_c[29],number_c[30],number_c[31]);
    printf("%d + %d = %d",d,e,c);
    //printf("%d",c);
    return 0;
}


