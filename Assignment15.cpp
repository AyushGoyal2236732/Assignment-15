#include<iostream>
#include<algorithm>
using namespace std;


    // void findmaxmin(int a, int b, int c, int *max, int *min){

        // Max ke liye 

        // if(a>=b && a>=c){
        //     *max = a;
        // }
        // else if(b>=c && b>=a){
        //     *max = b;
        // }
        // else{
        //     *max = c;
        // }

        // // Min ke liye 

        // if(a <= b && a <=c){
        //     *min = a;
        // }
        // else if(b<=c && b<=a){
        //     *min = b;
        // }
        // else{
        //     *min = c;
        // }

        
        
        
        
        
    // }


    // void swap(int *x, int *y){

    //     int temp = *x;
    //     *x = *y;
    //     *y = temp;
    // }

    void finddetails(string s, char *fc, char *lc, int *tc){

         *fc = s[0];
         *lc = s[s.length()-1];

         *tc = 0;

        for(int i=0; i<s.length(); i++){
            if(s[i] == 't'){
                (*tc)++;
            }
        }

    }
int main(){

    // Problem No 1
    // int n;
    // cin >> n;

    // cout << &n;

    // Problem No 2
    // -> Product of two numbers using pointers

    // int a;
    // cin >> a;
    // int *n1 = &a;

    // int b;
    // cin >> b;
    // int *n2 = &b;

    // cout << (*n1)*(*n2);

    // Problem No 3
    // -> Smallest and Largest of thre given number 

    // int x = 10, y = 25, z = 5;
    // int largest, smallest;

    // findmaxmin(x, y, z, &largest, &smallest);

    // cout << largest << endl;
    // cout << smallest << endl;

    // Problem Number 4
    // -> Pass By Reference

    // int a;
    // cin >> a;
    
    // int b;
    // cin >> b;

    // swap(&a, &b);

    // cout << a << " " << b;

    // Problem Number 5
    string s;
    cin >> s;
    
    char fc, lc;
    int tc;

    finddetails(s, &fc, &lc, &tc);

    cout << "firstchar :" << fc << " "<< "lastchar :" << lc <<  " "<< "terminalcount :" << tc << endl;

    return 0;

}