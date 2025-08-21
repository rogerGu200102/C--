#include <iostream>
#include <vector>
#include <string>
#include <string.h>
#include <sstream>
#include <algorithm>

using namespace std;
bool comparater(pair<int,int>a,pair<int,int>b){
  if(a.first!=b.first){
    return a.first>b.first;
  }
  else{
    return a.second>b.second;
  }
}
int main() {
  int n;int a;int b;
  cin>>n>>a>>b;
  vector<pair<int,int>> arr;
  for(int i=0;i<n;i++){
    pair<int,int> p;
    scanf("%d",&p.first);
    scanf("%d",&p.second);
    arr.push_back(p);
  }
  sort(arr.begin(),arr.end(),comparater);
  cout<<arr[1].second;
  return 0;
  
  
  
  
  
}