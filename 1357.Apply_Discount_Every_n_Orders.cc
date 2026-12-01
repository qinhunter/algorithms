#include <unordered_map>
#include <vector>
using namespace std;
class Cashier {
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for (int i = 0; i < products.size(); ++i) {
            priceMap[products[i]] = prices[i];
        }
        percentage = (100 - discount) / 100.0;
        _n = n;
    }

    
    double getBill(vector<int> product, vector<int> amount) {
        int sum = 0;
        for (int i = 0; i < product.size(); ++i) {
            sum += priceMap[product[i]] * amount[i];
        }
        if (++bill_num % _n == 0) {
            sum *= percentage;
        } 
        return sum;
    }

private:
    std::unordered_map<int, int> priceMap;
    int bill_num = 0;
    int _n = 0;
    double percentage = 0;
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */