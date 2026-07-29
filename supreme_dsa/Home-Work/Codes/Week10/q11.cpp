// lc 853

// CarFleet

class Solution {
    class Car{
        public:
            int pos, speed;
            Car(int p, int s){
                this->pos=p;
                this->speed=s;
            }
    };
    static bool myComp(Car& a , Car& b){
        return a.pos<b.pos;
    }
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<Car>car;
        for(int i=0; i<position.size();i++){
            Car cars(position[i],speed[i]);
            car.push_back(cars);
        }
        sort(car.begin(),car.end(),myComp);

        stack<float>st;
        for(auto cars:car){
            float time=(target-cars.pos)/((float)cars.speed);
            while(!st.empty() && time>=st.top()){
                st.pop();
            }
            st.push(time);
        }
        return st.size();
    }
};