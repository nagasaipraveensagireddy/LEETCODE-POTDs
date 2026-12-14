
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
    int m, n, expected;
    int testCase = 1;

    while(file >> m >> n >> expected){
        vector<vector<int>> grid(m, vector<int>(n));
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(!(file >> grid[i][j])){
                    cout << "Invalid grid input in test case " << testCase << endl;
                    return 1;
                }
            }
        }
        int res = obj.countPyramids(grid);
        cout << "Test case: " << testCase <<endl;
        if(res == expected){
            cout << "Status: PASS" <<endl;
        }
        else{
            cout << "Status: FAIL" <<endl;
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