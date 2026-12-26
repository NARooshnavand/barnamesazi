#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>> MultiPly(vector<vector<int>> A,vector<vector<int>> B)
{
    int rowA = A.size(),colA = A[0].size(),rowB=B.size(), colB = B[0].size();
    vector<vector<int>> C(rowA,vector<int>(colB,0));
    int s=0;
    for(int i=0;i<rowA;++i)
    {
        for(int j=0;j<colB;++j)
        {
            s=0;
            for(int k=0;k<colA;k++)
            {
                s += A[i][k]*B[k][j];
            }
            C[i][j]=s;
        }
    }
    return C;
}
void multiplyMatrices(int A[2][3],int B[3][2],int C[2][2])
{
    int s=0;
    for(int i=0;i<2;++i)
    {
        for(int j=0;j<2;++j)
        {
            s=0;
            for(int k=0;k<3;k++)
            {
                s += A[i][k]*B[k][j];
            }
            C[i][j]=s;
        }
    }
}
int main(){
    int A[2][3]={{2,1,-1},{0,1,1}};
    int B[3][2]={{1,2},{-1,0},{2,1}};
    int C[2][2];
    vector<vector<int>> vA={{2,1,-1},{0,1,1}};
    vector<vector<int>> vB={{1,2},{-1,0},{2,1}};
    cout << "Size A : "<< vA.size() <<"*"<< vA[0].size() << endl;
    cout << "Size B : "<< vB.size() <<"*"<< vB[0].size() << endl;
    
    vector<vector<int>> vC = MultiPly(vA,vB);
    cout << vC[0][0] << ' ' << vC[0][1] << "\n";
    cout << vC[1][0] << ' ' << vC[1][1] << "\n";

    // multiplyMatrices(A,B,C);
    // cout << C[0][0] << ' ' << C[0][1] << "\n";
    // cout << C[1][0] << ' ' << C[1][1] << "\n";
}