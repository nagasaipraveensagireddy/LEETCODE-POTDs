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
    int n;
    string s;
    bool expected;
    int testCase = 1;
    while(file >> n >> s >> expected){
        vector<string> words(n);
        for(int i = 0; i < n; i++){
            if(!(file >> words[i])){
                cout << "Invalid string array input in test case " << testCase << endl;
                return 1;
            }
        }
        bool res = obj.isPrefixString(s, words);
        cout << "Test case: " << testCase <<endl;
        if(res == expected){
            cout << "Status: PASS" << endl;
        }
        else{
            cout << "Status: FAIL" << endl;
        }

        cout<<"Expected Result: ";
        cout<<expected<<" ";

        cout<<"\nActual Result: ";
        cout<<res<<" ";

        cout<<"\n______________________________\n";

        testCase++;
    }

    file.close();
    return 0;
}
