// // leetcode 539

// class Solution {
// public:
//     int findMinDifference(vector<string>& timePoints) {

//         // converting to minutes 

//         vector<int>minutes ;
//         for(int i=0; i<timePoints.size();i++)
//         {
//             string current = timePoints[i];
//             int hour = stoi(current.substr(0,2));
//             int minute = stoi(current.substr(3,2));
//             int entry = hour*60+ minute;
//             minutes.push_back(entry);
//         }

//         // sorting
//         sort(minutes.begin(),minutes.end());
//         // difference 
//         int mins =INT_MAX;
//         int n = minutes.size();
//         for(int i=0; i<n-1; i++)
//         {
//             int diff = minutes[i+1]-minutes[i];
//             mins = min(diff,mins);
//         }
//         int diff = abs(minutes[n-1]-(minutes[0]+1440));
//         mins = min(diff,mins);
//         return mins ;
//     }
// };

// always check the +- 1 thing in case of indexes to avoid buffer overflow 