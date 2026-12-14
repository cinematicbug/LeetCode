class MedianFinder {

    priority_queue<int, vector<int>> max;
    priority_queue<int, vector<int>, greater<int>> min;
    int n = 0;

public:
    MedianFinder() {}

    void addNum(int num) {

        if (n == 0 || num > min.top()) {
            min.push(num);
            if (n > 0 && min.size() > max.size() + 1) {
                max.push(min.top());
                min.pop();
            }
        }

        else {
            max.push(num);
            if (max.size() > min.size() + 1) {
                min.push(max.top());
                max.pop();
            }
        }

        n++;
    }

    double findMedian() {

        double res;
        if (n % 2 == 0) {
            res = ((double)min.top() + max.top()) / 2;
            return res;
        }

        res = min.size() > max.size() ? min.top() : max.top();
        return res;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */