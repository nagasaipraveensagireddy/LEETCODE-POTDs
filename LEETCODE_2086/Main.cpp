
#include<bits/stdc++.h>
using namespace std;
#include "Solution.cpp"

int main(){
    ifstream file("test_cases.txt");

    if(!file.is_open()){
        cout<<"Failed to open test_cases.txt";
        return 1;
    }

    Solution obj;
    string s;
    int expected;
    int testCase = 1;

    while(file >> s >> expected){
        int res = obj.minimumBuckets(s);

        cout << "Test case: " << testCase <<endl;

        if(res == expected){
            cout << "Status: PASS" <<endl;
        }
        else{
            cout << "Status: FAIL" <<endl;
        }

        cout<<"Expected Result: \n";
        cout<<expected<<endl;
        cout<<"\nActual Result: \n";
        cout<<res<<endl;

        cout<<"\n______________________________\n";

        testCase++;
    }

    file.close();
    return 0;
}