    class Cashier {
    public:
        int num, dis, count = 0;
        unordered_map<int, int> itemPrices;
        Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
            num = n;
            dis = discount;
            for(int i = 0; i < products.size(); i++){
                itemPrices[products[i]] = prices[i];
            }
        }
        
        double getBill(vector<int> product, vector<int> amount) {
            count++;
            int discountApplied = (!(count % num)) ? dis : 0;
            int bill = 0;
            for(int i = 0; i < product.size(); i++){
                bill += amount[i] * (itemPrices[product[i]]);
            }
            return bill * ((100.0 - discountApplied) / 100.0);
        }
    };

    /**
    * Your Cashier object will be instantiated and called as such:
    * Cashier* obj = new Cashier(n, discount, products, prices);
    * double param_1 = obj->getBill(product,amount);
    */