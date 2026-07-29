// lc-155

// Related Values: In a pair, the two values are typically related in some way.For example,
// you might use a pair to store a student's ID and their name, or an X and Y coordinate.
// The two values are grouped together because they are conceptually linked.

// One Set at a Time: A pair can store one set of two values at a time. It is essentially
// a container for just these two values, nothing more. You cannot store multiple pairs
// within a single pair object; for that, you'd need a container like a vector, list,
// or map of pairs.

class MinStack {
public:
    vector<pair<int,int>>st;
    MinStack() {
        
    }
    
    void push(int val) {
        if(st.empty()){
            pair<int,int>p=make_pair(val,val);
            st.push_back(p);
        }
        else{
            pair<int,int>p;
            p.first=val;
            p.second=min(val,st.back().second);
            st.push_back(p);
        }
    }
    
    void pop() {
        st.pop_back();
    }
    
    int top() {
        return st.back().first;
    }
    
    int getMin() {
        return st.back().second;
    }
};

// we can also create khud ka pair 

class pair{
    public:
        int first;
        int second;
};