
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
    string s, sub;
    int n;
    bool expected;
    int testCase = 1;

    while(file >> s >> sub >> n >> expected){
        vector<vector<char>> mappings(n, vector<char>(2));
        for(int i = 0; i < n; i++){
            if(!(file >> mappings[i][0] >> mappings[i][1])){
                cout<<"Invalid mapping in test case "<< testCase;
                return 1;
            }
        }
        bool res = obj.matchReplacement(s, sub, mappings);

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