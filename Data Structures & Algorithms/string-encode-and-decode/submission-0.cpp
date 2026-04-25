class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string="";
        for(auto& it:strs) {
            encoded_string+=to_string(it.size())+"#"+it;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decodec_vec;
        string decode_str;
        int i=0;
        while(i<s.size()) {
            int j=i;
            while(s[j]!='#') {
                j++;
            }
            int size=stoi(s.substr(i,j-i));
            i=j+1;
            decodec_vec.push_back(s.substr(i,size));
            i+=size;
        }
        return decodec_vec;
    }
};
