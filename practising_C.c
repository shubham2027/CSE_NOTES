#include<stdio.h>

// // reverse
// void helper(int sp, int ep){

//     if(sp > ep){ // base case
//         return ;
//     }
//         helper(sp + 1, ep);
//         printf("%d ", sp);
//     }

// int main(){
//     int sp, ep;
//     scanf("%d %d", &sp, &ep);
     
//     helper(sp, ep);
//     return 0;
// }




// // reverse
// void helper(int sp, int ep){

//     if(sp > ep){ // base case
//         return ;
//     }
//         helper(sp + 1, ep);
//         printf("%d ", sp);
//     }

// int main(){
//     int sp, ep;
//     scanf("%d %d", &sp, &ep);
     
//     helper(sp, ep);
//     return 0;
// }



// int main()
// {
// 	int n,m,i;
// 	printf("Enter n and m value:");
// 	scanf("%d %d",&n,&m);
// 	for(i=1;i<=m;i++)
// 	{
// 		printf("%d X %d = %d\n",i,n,i*n);
// 	}
// 	return 0;
// }
		


// BINARY SEARCH
// #include<stdio.h>

// int main(){
// int n; scanf("%d", &n);
// int arr[n];
// for(int i = 0; i < n; i++){
// scanf("%d", &arr[i]);
// }
// printf("enter target : ");
// int target; scanf("%d", &target);

// int left = 0;
// int right = n - 1;
// while(left <= right){
// int mid = (left + right) / 2;
// if(arr[mid] == target){
// printf("found = %d", mid);
// return 0;
// }
// if(arr[mid] < target){
// left = mid + 1;
// }
// else{
// right = mid - 1;
// }

// }
// printf("not found");
// return 0;
// }






// #include<stdio.h>

// void PrintMenu(){
// printf("\nPress 1 to Search");
// printf("\nPress 0 to Exist");
// }

// int firstOccurence(int arr[], int size, int target){
// int potentialAnswer = -1;
// int low = 0;
// int high = size - 1;
// while(low <= high){
// int mid = (low + high) / 2;
// if(arr[mid] == target){
// potentialAnswer = mid;
// high = mid - 1;
// }
// else if(arr[mid] < target){
// low = mid + 1;
// }
// else{
// high = mid - 1;
// }
// }

// return potentialAnswer;
// }

// int main(){
// int n; scanf("%d", &n);
// int arr[n];
// for(int i = 0; i < n; i++){
// scanf("%d", &arr[i]);
// }
// int choice = -1;
// do{
// PrintMenu();
// scanf("%d", &choice);
// switch(choice){
// case 1:
// printf("\nEnter your Target: ");
// int target; scanf("%d", &target);
// int response = firstOccurence(arr, n, target);
// printf("\nFound = %d", response);
// break;
// case 0:
// break;
// default:
// printf("\nInvalid Input");
// break;
// }
// }while(choice != 0);
// printf("\nBye");
// return 0;
// }



// // ______________________________________________________________________________



// //printing array and sorted array and reusable coding...
// #include<stdio.h>

// void TakeInputForInteger(int* data){
// scanf("%d", data); // bcoz u all agree
// }
// void printArray(int arr[], int size){
// for(int i = 0; i < size; i++){
// printf("%d ", arr[i]);
// }
// }
// void swap(int *a, int *b){
// int temp = *a;
// *a = *b;
// *b = temp;
// }
// void sortArray(int arr[], int size){
// for(int iteration = 1; iteration <= size - 1; iteration++){
// for(int i = 1; i <= size - iteration; i++){
// int cur = arr[i];
// int prev = arr[i - 1];
// if(prev > cur){
// swap(&arr[i], &arr[i - 1]);
// }
// }
// }
// }
// int main(){
// int n;
// printf("Enter the size of Array: ");
// TakeInputForInteger(&n);
// int arr[n];
// for(int i = 0; i < n; i++){
// TakeInputForInteger(&arr[i]);
// }
// printf("\nBefore sorting : ");
// printArray(arr, n);
// sortArray(arr, n);
// printf("\nAfter sorting : ");
// printArray(arr, n);
// }



// // _----------------------------------------

// #include<stdio.h>

// void TakeInputForInteger(int* data){
// scanf("%d", data);
// }
// void printArray(int arr[], int size){
// for(int i = 0; i < size; i++){
// printf("%d ", arr[i]);
// }
// }
// void swap(int *a, int *b){
// int temp = *a;
// *a = *b;
// *b = temp;
// }
// void sortArray(int arr[], int size){
// for(int iteration = 1; iteration <= size - 1; iteration++){
// for(int i = 1; i <= size - iteration; i++){
// int cur = arr[i];
// int prev = arr[i - 1];
// if(prev > cur){
// swap(&arr[i], &arr[i - 1]);
// }
// }
// }
// }
// int main(){
// int n;
// printf("Enter the size of Array: ");
// TakeInputForInteger(&n);
// int arr[n];
// for(int i = 0; i < n; i++){
// TakeInputForInteger(&arr[i]);
// }
// printf("\nBefore sorting : ");
// printArray(arr, n);
// sortArray(arr, n);
// printf("\nAfter sorting : ");
// printArray(arr, n);
// }





