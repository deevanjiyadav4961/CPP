#include<iostrea>
#include<vector>
using namespace std;
int main()
{
 //creating 2 D array/vector 
 vector<vector<int>>arr(5,vector<int>(4,0));
 int totalRows = arr.size();
 int totalColumns = arr[0].size();   // 2d array with 5 row with 4 col intial value 0

 vector<vector<int>> brr[4];
 brr[0] = vector<int>(4);
 brr[1] = vector<int>(2);
 brr[2] = vector<int>(5);
 brr[3] = vector<int>(3);

 int totalrow = brr.size();
 for(int i=0;i<brr.size();i++)
 {
 int totlacol = brr[i].size();
 }
}
