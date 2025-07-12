#include<bits/stdc++.h>
using namespace std;

// void mysol(int arr1[],int arr2[],int n,int m)//effective but take time
// {
// 	while(arr2[0]<arr1[n-1])
// 	{
// 			swap(arr2[0],arr1[n-1]);
// 			sort(arr1,arr1+n);
// 			sort(arr2,arr2+m);
// 	}

// 	return ;
// }

void mysol(int arr1[],int arr2[],int n,int m)//effective but take time
{
	
	int i=0,j=0,k=n-1;
	while((i<=k)&&(j<m))
	{
		if (arr1[i]<arr2[j])
		{
			i++;
		}
		else
		{
			swap(arr2[j],arr1[k]);
			j++,k--;
			
	    }
	 }
	sort(arr1,arr1+n);
	sort(arr2,arr2+m);

	return ;

}

int nextGap(int gap)
{
    if (gap <= 1)
        return 0;
    return (gap / 2) + (gap % 2);
}

void merge(int* arr1, int* arr2, int n, int m)
{
    int i, j, gap = n + m;
    for (gap = nextGap(gap); 
         gap > 0; gap = nextGap(gap)) 
    {
        // comparing elements in the first array.
        for (i = 0; i + gap < n; i++)
            if (arr1[i] > arr1[i + gap])
                swap(arr1[i], arr1[i + gap]);

        // comparing elements in both arrays.
        for (j = gap > n ? gap - n : 0; 
             i < n && j < m;
             i++, j++)
            if (arr1[i] > arr2[j])
                swap(arr1[i], arr2[j]);

        if (j < m) {
            // comparing elements in the second array.
            for (j = 0; j + gap < m; j++)
                if (arr2[j] > arr2[j + gap])
                    swap(arr2[j], arr2[j + gap]);
        }
    }
}


int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
    int c;
	cin>>c;
    int d[c];
    for (int i = 0; i < c; ++i)
    {
    	cin>>d[i];
    }
    mysol(b,d,a,c);
    //merge(b,d,a,c);
    for (int i = 0; i < a; ++i)
    {
    	cout<<b[i]<<" ";
    }
    for (int i = 0; i < c; ++i)
    {
    	cout<<d[i]<<" ";
    }
	return 0;
}