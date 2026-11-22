class Solution {
public:
    int minRange(int a, int b, int c) {
        int x = 0,y = 0,z=0;
    x = max(a,max(b,c));
    y = min(a,min(b,c));
    z = a+b+c-x-y;
    return min(x-y,z);
    }
};