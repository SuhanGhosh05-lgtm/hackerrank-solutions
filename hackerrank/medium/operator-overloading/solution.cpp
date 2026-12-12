
class Matrix{
    public:
    vector<vector<int>>a;
    Matrix operator+(Matrix&y){
        Matrix result;
        for(int i=0;i<a.size();i++){
            vector <int> row;
            for(int j=0;j<a[i].size();j++){
                row.push_back(a[i][j]+y.a[i][j]);
            }
            result.a.push_back(row);
        }
        return result;
    }
};
