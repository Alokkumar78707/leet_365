class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        int m = edges[0].size();

        // unordered_map<int,int> mp;

        // for(auto &row : edges) {
        //     for(auto &val : row) {
        //         mp[val]++;
        //     }
        // }
        // int res =0;
        // for (auto &ele: mp ){
        //     if (ele.second == n) res = ele.first;
        // }
        // return res;

        // int res =0;
        // int fir = edges[0][0];
        // int sec = edges[0][1];
        // for (int i =1;i<m;i++){
        //     if (edges[i][0]==fir || edges[i][1]==fir){
        //         res =fir;
        //     }
        //     else res =sec;
        // }
        // return res;

        // given that the graph is a star graph so there is a central node and the question get reduced to 4 integer ;

        // if (edges[0][0]==edges[1][0] || edges[0][1]==edges[1][0]) return edges[1][0] ;
        // else return edges[1][1];


        // one liner :

        return (edges[0][0]==edges[1][0] || edges[0][1]==edges[1][0]) ? edges[1][0] : edges[1][1];
    }
};