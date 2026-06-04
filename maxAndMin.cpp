#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std; 


int main() {setlocale (LC_ALL, "1251"); 
   int arr[] = {2,3,1,4,5,8,6,7,9,11};
   cout <<"Массив:";

   for (int i = 0; i < 10; i++) {
    cout << arr [i];
    if (i < 9) {
        cout << " ";
    }
   }
   cout<<endl;

   int min = arr[0];
   int max = arr[0];

   for (int i = 1; i < 10; i++) {
       if ( arr[i] < min) {
        min = arr[i];
       }
        if (arr[i]  > max) {
            max = arr[i];
        }
   }
   cout << "Минимальный элемент: " << min << endl;
   cout << "Максимальный элемент: " << max << endl;
      return 0;
}