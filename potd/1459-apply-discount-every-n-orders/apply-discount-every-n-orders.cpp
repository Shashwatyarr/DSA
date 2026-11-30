class Cashier {
public:
    int k=0,d=0,m=0;
    unordered_map<int,int> mpp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
            d=discount,m=n;
            for(int i=0;i<products.size();i++){
                mpp[products[i]]=prices[i];
            }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        k++;
        for(int i=0;i<product.size();i++){
            bill+=amount[i]*mpp[product[i]];
        }
        if(k==m){
            k=0;
            return bill*((100.0-d)/100);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */