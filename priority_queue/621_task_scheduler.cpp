class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> freq;
        vector<int> lastExecuted(26, -1);
        int time = 0;
        int remaining = tasks.size();

        for(char task : tasks){
            freq[task] += 1;
        }

        while(remaining > 0){
            char selected = '\0';
            int maxFreq = 0;
            
            // check the highest frequency eligible task
            for(auto itr = freq.begin(); itr != freq.end(); itr++){
                char task = itr->first;
                int count = itr->second;

                if(count > 0 && 
                (lastExecuted[task - 'A'] == -1 || time - lastExecuted[task - 'A'] > n)){
                    if(count > maxFreq){
                        maxFreq = count;
                        selected = task;
                    }
                }
            }

            // Execute the selected task if available
            if(selected != '\0'){
                freq[selected] -= 1;
                lastExecuted[selected - 'A'] = time;
                remaining--;
            }

            time++;
        }
        return time;
    }
};
