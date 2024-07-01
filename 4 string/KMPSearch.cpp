vector<int> computeLPSArray(string pat) {
    int m = pat.size();
    vector<int> lps(m, 0); // lps[0] is always 0
    int len = 0;
    int i = 1;
    while(i < m) {
        if(pat[i] == pat[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if(len != 0) {
                len = lps[len - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }

    return lps;
}

vector<int> KMPSearch(string pat, string txt) {
    int m = pat.size(), n = txt.size();
    vector<int> lps = computeLPSArray(pat);
    int i = 0; // index for txt[]
    int j = 0; // index for pat[]
    int cnt = 0;
    vector<int> ind;
    while((n - i) >= (m - j)) {
        if(pat[j] == txt[i]) {
            i++; j++;
        }
        if(j == m) { // Pattern found at index i - j
            cnt++;
            ind.push_back(i - j); // start index of pattern
            j = lps[j - 1];
        } else if(i < n && pat[j] != txt[i]) {
            if(j != 0) 
                j = lps[j - 1];
            else i++;
        }
    }
    return ind;
    // return cnt;
}