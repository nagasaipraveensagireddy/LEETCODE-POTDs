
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
    int m, n, expectedSize;
    int testCase = 1;
    while(file >> m >> n >> expectedSize){
        vector<vector<int>> grid(m, vector<int>(n));
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(!(file >> grid[i][j])){
                    cout << "Invalid land input in test case " << testCase << endl;
                    return 1;
                }
            }
        }
        set<vector<int>> expectedSet;
        for(int i = 0; i < expectedSize; i++){
            vector<int> vc(4);
            for(int j = 0; j < 4; j++){
                if(!(file >> vc[j])){
                    cout << "Invalid expected result input in test case " << testCase << endl;
                    return 1;
                }
            }
            expectedSet.insert(vc);
        }
        vector<vector<int>> res = obj.findFarmland(grid);
        set<vector<int>> resSet(res.begin(), res.end());
        int isCorrect = (expectedSet == resSet);
        cout << "Test case: " << testCase <<endl;
        if(isCorrect){
            cout << "Status: PASS" <<endl;
        }
        else{
            cout << "Status: FAIL" <<endl;
        }
        cout<<"Expected Result: ";
        for(auto& vc : expectedSet){
            cout<<vc[0]<<" "<<vc[1]<<" "<<vc[2]<<" "<<vc[3]<<" ";
        }
        cout<<"\nActual Result: ";
        for(auto& vc : res){
            cout<<vc[0]<<" "<<vc[1]<<" "<<vc[2]<<" "<<vc[3]<<" ";
        }
        cout<<"\n______________________________\n";
        testCase++;
    }
    file.close();
    return 0;
}