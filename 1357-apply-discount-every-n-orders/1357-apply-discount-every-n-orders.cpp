class Cashier {
public:
    int ccnt = 0, d, n;
    unordered_map<int, int> mp;

    Cashier(int nth, int dis, vector<int>& pr, vector<int>& p) {
        d = dis, n = nth;
        for (int i = 0; i < ssize(pr); i++) mp[pr[i]] = p[i];
    }

    double getBill(vector<int> pr, vector<int> a) {
        ccnt++;
        int bill = 0;
        for (int i = 0; i < ssize(pr); i++) bill += mp[pr[i]] * a[i];
        if (ccnt % n == 0) return bill * ((100 - d) / 100.0);
        return bill;
    }
};

/**
    -> pr = products
    -> p = prices
    -> a = amount

 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */