//program to find longest subarray with sum k.k=3;
len=0;
for(int i=0;i<n;i++)
{
    for(int j=i;j<n;j++)
    {
        s=0;
        for(int m=i;m<=j;m++)
        {
            s+=a[m];
            if(s==k)len=max(len,j-i+1)
        }
    }
}
print(len);