// leetcode 901

// my process 

class StockSpanner {
public:
    StockSpanner() {
        
    }

    vector<int>ans;

    int answer(vector<int>ans,int price){
        int count =0;
        int temp=ans[ans.size()-1];
        for(int i=ans.size()-1;i>=0;i--){
            if(temp>=ans[i]){
                count++;
            }
            else{
                break;
            }
        }
        return count ;
    }

    int next(int price) {
        ans.push_back(price);
        return answer(ans,price);
    }
};

// in the class the vector value is updated with each call, but anything called inside the function is called newly
// everytime.
