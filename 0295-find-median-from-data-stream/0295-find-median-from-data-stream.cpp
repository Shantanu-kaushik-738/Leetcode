/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */

class MedianFinder {
public:
    priority_queue<int> pq1; // max heap
    priority_queue<int, vector<int>, greater<int>> pq2; // min heap

    int n = 0;
    MedianFinder() {}
    
    void addNum(int num) {
        if (!pq1.size() || pq1.top() > num) pq1.push(num);
        else pq2.push(num);

        if (abs((int)ssize(pq1) - (int)ssize(pq2)) > 1) pq2.push(pq1.top()), pq1.pop();
        else if (ssize(pq1) < ssize(pq2)) pq1.push(pq2.top()), pq2.pop();

        n++;
    }

    double findMedian() {
        if (n & 1) return pq1.top();
        return (pq1.top() + pq2.top()) / 2.0;
    }
};
