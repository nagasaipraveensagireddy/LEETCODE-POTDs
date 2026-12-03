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
        vector<int> group(n);
        vector<vector<int>> beforeItems(n);

        for(int i = 0; i < n; i++){
            file >> group[i];
        }

        for(int i = 0; i < n; i++){
            int k;
            file >> k;
            beforeItems[i].resize(k);

            for(int j = 0; j < k; j++){
                file >> beforeItems[i][j];
            }
        }

        vector<int> expected;
        int x;
        file >> x;

        if(x != -1){
            expected.push_back(x);

            for(int i = 1; i < n; i++){
                file >> x;
                expected.push_back(x);
            }
        }

        vector<int> res = obj.sortItems(n, m, group, beforeItems);

        cout << "Test case: " << testCase << endl;

        if(res == expected){
            cout << "Status: PASS" << endl;
        }
        else{
            cout << "Status: FAIL" << endl;
        }

        cout << "Expected Result: ";
        for(auto& it : expected){
            cout << it << " ";
        }

        cout << "\nActual Result: ";
        for(auto& it : res){
            cout << it << " ";
        }

        cout << "\n______________________________\n";

        testCase++;
    }

    file.close();
    return 0;
}