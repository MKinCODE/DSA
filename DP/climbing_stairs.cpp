
//brute force
class Solution {
    int cnt=0;
public:
    void helper(int n, int sum){
        if(sum>n) return;
        if(sum==n){
            cnt++;
            return;
        }
        sum+=1;
        helper(n,sum);
        sum-=1;
        sum+=2;
        helper(n,sum);
        sum-=2;
    }
    int climbStairs(int n) {
        if(n<=2) return n;
        helper(n,0);
        return cnt;
    }
};

//top-down recursion without memoization.
class Solution {
public:
    int climbStairs(int n) {
        if(n<0) return 0;
        if(n==0) return 1;
        int one = climbStairs(n-1);
        int two = climbStairs(n-2);
        return one+two;
    }
};

//Top-Down DP.
class Solution {
    vector<int>dp;
public:
    int solve(int n){
        if(n<0) return 0;
        if(dp[n]!=-1) return dp[n];
        if(n==0) return 1;
        
        int one = solve(n-1);
        int two = solve(n-2);
        return dp[n]=one+two;
    }
    int climbStairs(int n) {
        dp.resize(46,-1);
        return solve(n);
    }
};

//bottom up dp
class Solution {
    
public:
    int climbStairs(int n) {
        if(n<3) return n;
        vector<int>dp(n+1);
        dp[0]=0;
        dp[1]=1;
        dp[2]=2;

        for(int i=3;i<n+1; i++){
            dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
};


//Space Optimization of Tabulation.
class Solution {
    
public:
    int climbStairs(int n) {
        if(n<3) return n;
        vector<int>dp(n+1);
        int a=1,c;
        int b=2;

        for(int i=3;i<n+1; i++){
            c = a+b;
            a=b;
            b=c;
        }
        return c;
    }
};