class Solution {
public:

    int flipLights(int n, int presses) {

        string initial(n, '1');

        queue<pair<string, int>> q;
        set<pair<string, int>> vis;

        q.push({initial, 0});
        vis.insert({initial, 0});

        while(!q.empty()){
            auto [state, count] = q.front();
            q.pop();

            if(count == presses) continue;

            for(int button = 0; button < 4; button++){
                string nextstate = applyButton(state, button);
                if(!vis.count({nextstate, count + 1})){
                    vis.insert({nextstate, count + 1});
                    q.push({nextstate, count + 1});
                }
            }
        }

        set<string> ans;
        for(auto [state, count] : vis){
            if(count == presses){
                ans.insert(state);
            }
        }
        return ans.size();

    }

    string applyButton(string s, int button){
        for(int i = 0; i < s.size(); i++){
            bool flip = false;

            if(button == 0) flip = true;

            else if(button == 1 && (i + 1) % 2 == 0)
                flip = true;
            else if(button == 2 && (i + 1) % 2 == 1)
                flip = true;
            else if(button == 3 && (i + 1) % 3 == 1)
                flip = true;
            if(flip){
                s[i] = (s[i] == '1' ? '0' : '1');
            }
        }
        return s;
    }
};