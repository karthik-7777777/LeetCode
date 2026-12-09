class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string>ans;
        for(int i=1;i<=n;i++){
            int x=0,y=0;
            if(i%3==0)x=1;
            if(i%5==0)y=1;
            if(x==1 && y==1)ans.push_back("FizzBuzz");
            else if(x==1 && y==0)ans.push_back("Fizz");
            else if(x==0 && y==1)ans.push_back("Buzz");
            else ans.push_back(to_string(i));
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna