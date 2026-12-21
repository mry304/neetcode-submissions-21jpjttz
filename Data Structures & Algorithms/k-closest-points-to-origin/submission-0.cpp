class Solution {
private:
    struct point{
        int x;
        int y;
    };

    struct cmp{
        bool operator()(const point& a, const point& b) const{
            double n = sqrt(a.x * a.x + a.y * a.y);
            double m = sqrt(b.x * b.x + b.y * b.y);
            return n > m;
        }
    };
    priority_queue<point, vector<point>, cmp> pq;
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int maxn = (int)points.size();
        vector<vector<int>> rs;
        for(int i = 0; i < (int)points.size(); ++i){
            pq.push({points[i][0], points[i][1]});
        }
        int i = 0;
        vector<int> temp(2);
        while(!pq.empty() && k >= 1){
            temp.clear();
            temp.push_back(pq.top().x);
            temp.push_back(pq.top().y);
            rs.push_back(temp);
            pq.pop();
            i++;
            k--;
        }
        return rs;
    }
};
