// lc 901

// sir's way using pair

class StockSpanner {
public:
    stack<pair<int,int>>st;
    StockSpanner() {
        
    }
    
    int next(int price) {
        int span=1;
        while(!st.empty() && st.top().first<=price){
            span+=st.top().second;
            st.pop();
        }
        pair<int,int>p;
        p.first=price;
        p.second=span;
        // st.push({price,span});
        st.push(p);
        return span;
    }
};
