#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    printf("------------------------------\n");
    printf("data types size & it's range\n");
    printf("------------------------------\n");

    //character datatype
    printf("character :\n");
    printf("size : %zu bytes\n",sizeof(char));//zu is for bytes
    printf("minimum value : %d\n",CHAR_MIN);
    printf("maximum value : %d\n",CHAR_MAX);
    printf("-------------------------------\n");

    //unsigned character datatype
    printf("unsigned character :\n");
    printf("size : %zu bytes\n",sizeof(unsigned char));
   // printf("minimum value : %d\n",CHAR_MIN);
    printf("maximum value : %d\n",UCHAR_MAX);
    printf("-------------------------------\n");

    //integer datatype
    printf("integer :\n");
    printf("size : %zu bytes\n",sizeof(int));
    printf("minimum value : %d\n",INT_MIN);
    printf("maximum value : %d\n",INT_MAX);
    printf("-------------------------------\n");

   //unsigned integer datatype
    printf("unsigned integer :\n");
    printf("size : %zu bytes\n",sizeof(unsigned int));
   // printf("minimum value : %d\n",INT_MIN);
    printf("maximum value : %d\n",UINT_MAX);
    printf("-------------------------------\n");

    //short datatype
    printf("short :\n");
    printf("size : %zu bytes\n",sizeof(short));
    printf("minimum value : %d\n",SHRT_MIN);
    printf("maximum value : %d\n",SHRT_MAX);
    printf("-------------------------------\n");

    //long datatype
    printf("long :\n");
    printf("size : %zu bytes\n",sizeof(long));
    printf("minimum value : %ld\n",LONG_MIN);
    printf("maximum value : %ld\n",LONG_MAX);
    printf("-------------------------------\n");

    //long long datatype
    printf("long long :\n");
    printf("size : %zu bytes\n",sizeof(long long));
    printf("minimum value : %lld\n",LLONG_MIN);
    printf("maximum value : %lld\n",LLONG_MAX);
    printf("-------------------------------\n");

    //float datatype
    printf("float :\n");
    printf("size : %zu bytes\n",sizeof(float));
    printf("minimum value : %.10e\n",FLT_MIN);
    printf("maximum value : %.10e\n",FLT_MAX);
    printf("precision : %d decimal digits\n",FLT_DIG);
    printf("-------------------------------\n");

    //double datatype
    printf("double :\n");
    printf("size : %zu bytes\n",sizeof(double));
    printf("minimum value : %.10e\n",DBL_MIN);
    printf("maximum value : %.10e\n",DBL_MAX);
    printf("precision : %d decimal digits\n",DBL_DIG);
    printf("-------------------------------\n");

    //long double datatype
    printf("long double :\n");
    printf("size : %zu bytes\n",sizeof(long double));
    printf("minimum value : %.10Le\n",LDBL_MIN);
    printf("maximum value : %.10Le\n",LDBL_MAX);
    printf("precision : %d decimal digits\n",LDBL_DIG);
    printf("-------------------------------\n");

    return 0;
}
