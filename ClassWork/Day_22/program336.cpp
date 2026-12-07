#include<iostream>

using namespace std;

int Summation(int Arr[], int iLength)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

float Average(int Arr[], int iLength)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    
    return ((float)iSum / (float)iLength);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter number of elements : \n";
    cin>>iSize;

    //Step 1 : Allocate the memory
    ptr = new int[iSize];   //ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2 : Use the memory

    cout<<"Enter the elements : \n";

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the array are : \n";

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = Summation(ptr, iSize);
    cout<<"Addition of all elements : "<<iRet<<endl;

    fRet = Average(ptr, iSize);
    cout<<"Average is : "<<fRet<<endl;

    //Step 3 : Deallocate the memory
    delete [] ptr;             //free(ptr);

    return EXIT_SUCCESS;
}