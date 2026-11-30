#include<bits/stdc++.h>
using namespace std;
#include "Solution.cpp"

int main(){
    ifstream file("test_cases.txt");

    if(!file.is_open()){
        cout<<"Failed to open test_cases.txt";
        return 1;
    }

    int n, discount, m;
    int testCase = 1;

    while(file >> n >> discount >> m){
        vector<int> products(m), prices(m);

        for(int i = 0; i < m; i++){
            if(!(file >> products[i])){
                cout<<"Invalid product data in test case :"<<testCase<<endl;
                return 1;
            }
        }

        for(int i = 0; i < m; i++){
            if(!(file >> prices[i])){
                cout<<"Invalid price data in test case :"<<testCase<<endl;
                return 1;
            }
        }

        Cashier obj(n, discount, products, prices);

        int q;
        if(!(file >> q)){
            cout<<"Invalid request count in test case :"<<testCase<<endl;
            return 1;
        }

        vector<double> expected(q);
        vector<double> res(q);

        for(int i = 0; i < q; i++){
            int k;
            if(!(file >> k)){
                cout<<"Invalid item count in test case :"<<testCase<<endl;
                return 1;
            }

            vector<int> product(k), amount(k);

            for(int j = 0; j < k; j++){
                if(!(file >> product[j])){
                    cout<<"Invalid product request data in test case :"<<testCase<<endl;
                    return 1;
                }
            }

            for(int j = 0; j < k; j++){
                if(!(file >> amount[j])){
                    cout<<"Invalid amount request data in test case :"<<testCase<<endl;
                    return 1;
                }
            }

            res[i] = obj.getBill(product, amount);
        }

        for(int i = 0; i < q; i++){
            if(!(file >> expected[i])){
                cout<<"Invalid expected data in test case :"<<testCase<<endl;
                return 1;
            }
        }

        cout << "Test case: " << testCase <<endl;

        bool valid = true;
        for(int i = 0; i < q; i++){
            if(abs(res[i] - expected[i]) > 1e-5){
                valid = false;
                break;
            }
        }

        if(valid){
            cout << "Status: PASS" <<endl;
        }
        else{
            cout << "Status: FAIL" <<endl;
        }

        cout<<"Expected Result: ";
        for(double x : expected) cout<<x<<" ";

        cout<<"\nActual Result: ";
        for(double x : res) cout<<x<<" ";

        cout<<"\n______________________________\n";

        testCase++;
    }

    file.close();
    return 0;
}