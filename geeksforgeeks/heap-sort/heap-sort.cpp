class Solution {
  public:
  void MaxHeapify(vector<int> &A, int i, int n)
  {
      while(2*i+1<n)
      {
          int M = 2*i+1;
          if(M+1<n)
          {
              if(A[M+1]>A[M])
                  M = M+1;
          }
          if(A[M]>A[i])
          {
              swap(A[M],A[i]);
              i = M;
          }
          else
              break;
      }
  }
  
void BuildMaxHeap(vector<int> &A)
{
    int n = A.size();
    for(int i = (n-1)/2; i>=0; i--)
    {
        MaxHeapify(A,i,n);
    }
}
    void heapSort(vector<int>& A) {
        int N = A.size();
        BuildMaxHeap(A);
            for(int j = N;j>=2;j--){
                swap(A[0],A[j-1]);
                MaxHeapify(A,0,j-1);
            }
    }
};