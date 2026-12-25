class Solution {
public:

    int mySqrt(int x) {
      if(x<=1) return x;
      int s=0;
      int e=x/2;
      while(s<=e){
        long long mid=s+(e-s)/2;
        if((long long)(mid*mid)==x) return mid;
        if((long long)(mid*mid)<x) s=mid+1;
        else e=mid-1;


      }
        return e;
    }
};