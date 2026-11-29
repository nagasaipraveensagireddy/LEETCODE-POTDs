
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
    int n, r, q;
    int testCase = 1;

    while(file >> n >> r){
        vector<vector<int>> restrictions(r, vector<int>(2));
        for(int i = 0; i < r; i++){
            if(!(file >> restrictions[i][0] >> restrictions[i][1])){
                cout<<"Invalid restriction data in test case :"<<testCase<<endl;
                return 1;
            }
        }

        if(!(file >> q)){
            cout<<"Invalid request count in test case :"<<testCase<<endl;
            return 1;
        }

        vector<vector<int>> requests(q, vector<int>(2));
        for(int i = 0; i < q; i++){
            if(!(file >> requests[i][0] >> requests[i][1])){
                cout<<"Invalid request data in test case :"<<testCase<<endl;
                return 1;
            }
        }

        vector<bool> expected(q);
        for(int i = 0; i < q; i++){
            int value;
            if(!(file >> value)){
                cout<<"Invalid expected data in test case :"<<testCase<<endl;
                return 1;
            }
            expected[i] = value;
        }

        vector<bool> res = obj.friendRequests(n, restrictions, requests);

        cout << "Test case: " << testCase <<endl;

        if(res == expected){
            cout << "Status: PASS" <<endl;
        }
        else{
            cout << "Status: FAIL" <<endl;
        }

        cout<<"Expected Result: ";
        for(bool x : expected) cout<<x<<" ";

        cout<<"\nActual Result: ";
        for(bool x : res) cout<<x<<" ";

        cout<<"\n______________________________\n";

        testCase++;
    }

    file.close();
    return 0;
}
