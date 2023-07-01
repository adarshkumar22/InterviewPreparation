vector<long long int> twoOddNum(long long int Arr[], long long int N)
{
    long long xr = 0;
    for (int i = 0; i < N; i++)
    {
        xr = (xr ^ Arr[i]);
    }
    long long number = (xr & ~(xr - 1));
    long long zero = 0, one = 0;
    for (int i = 0; i < N; i++)
    {
        if ((Arr[i] & number))
        {
            one = (one ^ Arr[i]);
        }
        else
            zero = (zero ^ Arr[i]);
    }
    vector<long long> ans;
    ans.push_back(max(one, zero));
    ans.push_back(min(one, zero));
    return ans;
}