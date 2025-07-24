 #include<bits/stdc++.h>
 using namespace std;

 int main(){
    vector<int> v;
   v.push_back(10);
   v.push_back(90);
   v.push_back(1000);
   v.push_back(1010000);
   v.push_back(101);
   v.push_back(102);

   

   sort(v.begin(),v.end());
   for (int i = 0; i < 6; i++)
   {
    cout<<v[i] << " ";
   }
   
 }


