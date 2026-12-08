class MedianFinder {
public:
     priority_queue<int> left; 
    // Max heap: smaller half

    priority_queue<int, vector<int>, greater<int>> right;
    // Min heap: larger half

    MedianFinder() {
    }

    void addNum(int num) {

        // Step 1: Insert into appropriate heap
        if (left.empty() || num <= left.top()) {
            left.push(num);
        }
        else {
            right.push(num);
        }

        // Step 2: Balance the two heaps // just to find median in O(1)
        //if elements are odd the left size will be greater than rights 
        //if even then boths top

        if (left.size() > right.size() + 1) { //to maintain size diff // left will have exactly same elemnts as right or one extra element 
            right.push(left.top());
            left.pop();
        }
        else if (right.size() > left.size()) {
            left.push(right.top());
            right.pop();
        }
    }

    double findMedian() {

        // Odd number of elements
        if (left.size() > right.size()) {
            return left.top();
        }

        // Even number of elements
        return ((double)left.top() + right.top()) / 2.0;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */

 
// class MedianFinder {
// public:
  
//   //or just use set ->keeps elemenst in sorted order and iterate it  -> but set stores only unique elemenyts
//   //so multiset 
// multiset<int> s; //tc add num =O(logn) and median O(n)
//     MedianFinder() {
        
//     }
    
//     void addNum(int num) {
//           s.insert(num);
//     }
    
//     double findMedian() {
//         if(s.empty()) return 0;
//         int n=s.size();
//         auto it = s.begin();
//         advance(it, n / 2);
//                 if (n % 2 == 1) {
//             return *it;
//         } //dereference toi print value 
        
//         int right = *it;
//         int left = *prev(it);
//          return ((double)left + right) / 2.0;
    


//     }
// };


//TLE
// class MedianFinder {
// public:
// vector<int>v;
//     MedianFinder() {//initializes objetc  allocates memory thai is it can use all these functions and variables if class is public //has same name as class //bydefault contructor 
        
//     }
//     //median = The median is the middle value in an ordered integer list. 
//     //we have to keep data sorted always 
//     void addNum(int num) {
//         v.push_back(num);
//     }
    
//     double findMedian() {
//         int n=v.size();
//         sort(v.begin(),v.end());
//         int st=0;
//         int e=n-1;
//         double median;
//          int mid=st+(e-st)/2;//1st mid;
//         if(n%2==0){
           
            
//          median=((double)v[mid]+v[mid+1])/2;
//         }      
//         else median = v[mid];
//         return median;

//     }
// };

// /**
//  * Your MedianFinder object will be instantiated and called as such:
//  * MedianFinder* obj = new MedianFinder();
//  * obj->addNum(num);
//  * double param_2 = obj->findMedian();
//  */