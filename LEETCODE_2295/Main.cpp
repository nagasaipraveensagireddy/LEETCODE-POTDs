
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
    int n, m;
    int testCase = 1;

    while(file >> n >> m){
        vector<int> nums(n);
        for(int i = 0; i < n; i++){
            if(!(file >> nums[i])){
                cout<<"Invalid array Input in test case "<< testCase;
                return 1;
            }
        }
        vector<vector<int>> operations(m, vector<int>(2));
        for(int i = 0; i < m; i++){
            if(!(file >> operations[i][0] >> operations[i][1])){
                cout<<"Invalid operations Input in test case "<< testCase;
                return 1;
            }
        }
        vector<int> expected(n);
        for(int i = 0; i < n; i++){
            if(!(file >> expected[i])){
                cout<<"Invalid expected data in test case "<< testCase;
                return 1;
            }
        }
        vector<int> res = obj.arrayChange(nums, operations);

        cout << "Test case: " << testCase <<endl;

        if(res == expected){
            cout << "Status: PASS" <<endl;
        }
        else{
            cout << "Status: FAIL" <<endl;
        }

        cout<<"Expected Result: \n";
        for(auto& it : expected) cout<<it<<" ";
        cout<<"\nActual Result: \n";
        for(auto& it : res) cout<<it<<" ";
        cout<<"\n______________________________\n";
        testCase++;
    }

    file.close();
    return 0;
}