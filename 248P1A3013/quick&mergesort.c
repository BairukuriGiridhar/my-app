#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void quickSort(int arr[],int low,int high);
int partition(int arr[],int low,int high);
void mergeSort(int arr[],int left,int right);
void merge(int arr[],int left,int mid,int right);
void swap(int* a,int*b);
void generateBestCase(int arr[],int n);
void generateWorstCase(int arr[],int n);
void generateAverageCase(int arr[],int n);
void copyArray(int source[],int dest[],int n);
int main()
{
    int n,choice;
    printf("enter the size of te array:");
    scanf("%d",&n);
    int arr[n],copy[n];
    generateAverageCase(arr,n);
    printf("choose a case:\n");
    printf("1.Best Case\n");
    printf("2.Worst Case\n");
    printf("3.Average Case\n");
    printf("enter your choice:");
    scanf("%d",&choice);
    switch(choice
    {
                 case 1:
                      generateBestCase(arr,n);
                      break;
                      case 2:
                      generateWorstCase(arr,n);
                      break;
                      case 3:
                      generateAverageCase(arr,n);
                      break;
                      default:
                      printf("invalid choice!Using average case by default.\n");
                      generateAverageCase(arr,n);
                      }
                      copyArray(arr,copy,n);
                      clock_t start=clock();
                      quickSort(arr,0,n-1);
                      clock_t end=clock();
                      double quickSortTime=((double)(end-start))/CLOCK_PER_SEC;
                      copyArray(arr,0,n);
                      start=clock();
                      mergeSort(arr,0,n-1);
                      end=clock();
                      double mergeSortTime=((double)(end-start))/CLOCKS_PER_SEC;
                      printf("execution time for Quick Sort:%fseconds\n",quickSortTime);
                      printf("execution time for merge Sort:%fseconds\n",mergrSortTime);
                      return 0;
                      }
                      void quickSort(int arr[],int low,high)
                      {
                      if(low<high)
                      {
                      int pi=partition(arr,low,high);
                      quickSort(arr,low,pi-1);
                      quickSort(arr,pi+1,high);
                      }
                      }
                      int partition(int arr[],int low,int high)
                      {
                      
                            
                         
