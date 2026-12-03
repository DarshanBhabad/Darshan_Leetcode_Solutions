class Cashier {
public:
//constructor
int i=0;
int n;
int dis;
unordered_map<int,int>m; //to store product_id and its price assuming all prod ids are unique
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n; // if para and class variable has same name use this pntr denotes its of class
        dis=discount;
        int r=products.size();
        for(int i=0;i<r;i++){
            m[products[i]]=prices[i]; //id,price
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        i++;//to track person getting discount 
      double bill=0;
      int k=product.size();
      //product[i] will give id  you need to find price of item of that id 
      for(int i=0;i<k;i++){
              bill+=  amount[i]*m[product[i]];
      }
      //if t=its every nth prod apply discount
      if(i%n==0) bill=bill*((double)(100- dis) / 100); //floating point dicvision  50/100 =0  floating 0.5

return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */