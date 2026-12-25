class Solution {
public:
    int flipLights(int n, int presses) {
        int m = min(n,3);
        if(presses==0)return 1;
        int arr1[3]={2,3,4};
        int arr2[3]={2,4,7};
        int arr3[3]={2,4,8};
        if(presses==1){
            return arr1[m-1];
        }
        else if(presses==2){
            return arr2[m-1];
        }
        else return arr3[m-1];

    }
};