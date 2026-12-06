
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
    int testCase = 1;

    while(file >> n){
        vector<vector<int>> pairs(n, vector<int>(2));
        for(int i = 0; i < n; i++){
            if(!(file >> pairs[i][0] >> pairs[i][1])){
                cout << "Invalid pairs data in test case " << testCase << endl;
                return 1;
            }
        }
        vector<vector<int>> res = obj.validArrangement(pairs);
        vector<vector<int>> expected(n, vector<int>(2));
        for(int i = 0; i < n; i++){
            if(!(file >> expected[i][0] >> expected[i][1])){
                cout << "Invalid expected data in test case " << testCase << endl;
                return 1;
            }
        }

        cout << "Test case: " << testCase <<endl;

        if(res == expected){
            cout << "Status: PASS" <<endl;
        }
        else{
            cout << "Status: FAIL" <<endl;
        }

        cout<<"Expected Result: \n";
        for(auto& it : expected){
            cout<<"{"<<it[0]<<" "<<it[1]<<" }"<<endl;
        }
        cout<<"\nActual Result: \n";
        for(auto& it : res){
            cout<<"{"<<it[0]<<" "<<it[1]<<" }"<<endl;
        }

        cout<<"\n______________________________\n";

        testCase++;
    }

    file.close();
    return 0;
}