#include <iostream>
#include <vector>
#
using namespace std;
class Solution {
public:
    /**
     * 代码中的类名、方法名、参数名已经指定，请勿修改，直接返回方法规定的值即可
     *
     * 
     * @param strs string字符串vector 
     * @return string字符串vector
     */
    vector<string> checkZeroOnes(vector<string>& strs) {
        // write code here
        vector<string> vector;
        for(int i=0;i<strs.size();i++){
            string str=strs[i];
            char *c_str=str.c_str();
            int length=str.length();
            char max_ch=c_str[0];
            int max=1;
            int length=1;
            for(int j=1;j<length;j++){

                if(c_str[j]==c_str[j-1]){
                    length++;
                }
                else{
                    if(length>max){
                        max=length;
                        max_ch=c_str[j];
                        continue;
                    }
                    length=1;
                }

            }
            if(length>max){
                max=length;
                max_ch=c_str[j];
                        
            }
            str=new string(max_ch);

            vector.push(new string(max_ch));
        }
        return vector;
    }
};