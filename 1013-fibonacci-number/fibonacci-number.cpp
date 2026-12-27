class Solution {
public:
    int fib(int n)
    {
        int prev=0;
        int cur=1;
        if(n <= 1)
            return n;
        n--;
        while(n--)
        {
            int next = prev + cur;
            prev = cur;
            cur = next;
        }

        return cur;
    }
};