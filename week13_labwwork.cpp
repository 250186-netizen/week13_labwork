#include <iostream>
using namespace std;
//Problem1
void setToHundred(int **p){
    **p=100;
    cout << **p << endl;
}
//Problem2
void swapRef(int &a, int &b) {
    int t = a;
    a = b;
    b = t;
    cout << a << " "<< b << endl;
}
void swapPtr(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
    cout << *a << " "<< *b << endl;
}
//Problem3
int countValid(char* arr, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr+i) != '-') count++;
    }return count;
}
//Problem4
void fixNeg(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        if ( *(arr+i)<0) {
            cout << *(arr+i)-(*(arr+i)) << " ";
        }else {cout<< *(arr+i)<< " ";}

    }
}
//Problem5
int sum2D(int** m, int r, int c) {
    int sum = 0;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum += *(*(m + i) + j);
        }
    }return sum;
}
//Problem6
void printIfVali(int* p) {
    if (p==nullptr) {
        cout << "null";
    }
    else {cout << *p;}
}
//Probleem7
int* findmax( int* arr, int size) {
    int* p = arr;
    int* max = arr;
    for (int i = 1; i < size; i++) {
        p++;
        if (*max<*p) {max=p;}
    }
return max;
}
//Problem8
void reverseArray(int** arr, int size) {
   int* base = *arr;
    int* left = base;
    int* right= base +size -1;
    while (left < right) {
        int tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
        right--;
    }
}
//Problem9
void avg(const double* arr,int size,double* result) {
    double avg = 0;
    const double *p = arr;
    for (int i = 0; i < size; i++) {
        avg += *(p+i);
    } *result = avg / size;
}
//Problem10
void mergeSorted(const int*a,int n,const int*b,int m,int*out) {
    const int* pa = a;
    const int* pb = b;
    int* pout = out;
    int i=0, j=0;
    while(i<n&&j<m) {
        if (*pa <= *pb) {
            *pout = *pa;
            pa++;
            i++;
        } else {
            *pout = *pb;
            pb++;
            j++;
        } pout++;
    }
    while(i<n) {*pout = *pa; pa++;pout++; i++;}
    while (j<m) {*pout = *pb; pb++;pout++; j++;}
}
int main(){
/*
    //Problem1
    int a;
    cin >> a;
    int *p1=&a;
    int **p2=&p1;
    setToHundred(p2);
//Problem2
int b, c;
    cin >> b >> c;
    swapRef(b, c);
    swapPtr(&b, &c);
//Problem3
int bc;
    cin >> bc;
    char trmp;
    char array31[bc];
    char *ptr31 = array31;
for (int i = 0; i < bc; i++) {
cin>> trmp;
    *(ptr31+i)=trmp;
}
    cout<< countValid(array31, bc) << endl;

    //Problem4
    int a4;
    cin >> a4;
    int array4[a4];
    int *ptr4=array4;
    for (int i = 0; i < a4; i++) {
        cin>> *(ptr4+i);
    }
    fixNeg(ptr4, a4);

    //Problem5
    int r5, c5;
    cin >> r5 >> c5;
    int  **(arr5) = new int*[r5];
    for (int i = 0; i < r5; i++) {
      *(arr5+i)=new int[c5];
    }
    for (int i = 0; i < r5; i++) {
        for (int j = 0; j < c5; j++) {
            cin >> *(*(arr5+i)+j);
        }
    }
    cout<< sum2D(arr5, r5, c5)<<endl;
    delete []arr5;

    //Problem6
  string a6;
    cin >> a6;
    if (a6=="n") {
        printIfVali(nullptr);
    }else {
        int val=stoi(a6);
        printIfVali(&val);
    }

    //Problem7
    int a7;
    cin >> a7;
    int a71[a7];
    for (int i = 0; i < a7; i++) {
        cin >> a71[i];
    }
    int* mp= findmax(a71, a7);
    cout << *mp;

    //Problem8
    int a8;
    cin >> a8;
   int arr81[a8];
    for (int i = 0; i < a8; i++) {
        cin>> arr81[i];
        int * p=arr81;
        reverseArray(&p, a8);
    }
    for ( int i = 0 ; i < a8 ; i++) {
        cout << arr81[i] << (i+1==a8? " ":" ");
    }
    //Problem 9
int a9;
    cin>> a9;
    double a91[a9], avgr;
    for (int i = 0; i < a9; i++) {
        cin>> a91[i];
    }
    avg (a91, a9, &avgr);
    cout << avgr << endl;
*/
    //Problem10
int a10;
    cin >> a10;
    int arr10[a10];
    for (int i = 0; i < a10; i++) {
        cin >> arr10[i];
    }
    int a101;
    cin >> a101;
    int arr101[a101];
    for (int i = 0; i < a101; i++) {
        cin >> arr101[i];
    }
    int out[a10+a101];
    mergeSorted( arr10, a10, arr101, a101, out);
    for (int i = 0; i < a10+a101; i++) {
        cout << out[i] << (i+1==a10+a101? " ":" ");
    }
    return 0;
}