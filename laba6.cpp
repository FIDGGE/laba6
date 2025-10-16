/***********************
 *Автор: Гончаров Роман*
 *Вариант: 4           *
 ***********************/
 
#include <iostream>

using namespace std;

  double calculateNegativeAverage(double arr[], int size){
  double sum = 0.0;
  int count  = 0;
  
  for (int i = 0; i < size; i++){
  if (arr[i] < 0){
  sum += arr[i];
  count++;
}
}
  
  if (count == 0){
  return 0.0;
}
  
  return sum / count;
}

  void inputArray(double arr[], int size, const string& arrayName){

  cout << "Enter elements of array " << arrayName << " (" << size << " elements):" << endl;
  for (int i = 0; i < size; i++){
  cout << arrayName << "[" << i << "] = ";
  cin  >> arr[i];
}
}

  void printArray(double arr[], int size, const string& arrayName){
  cout << "Array " << arrayName << ": ";
  for (int i = 0; i < size; i++){
      
  cout << arr[i] << " ";
}
  cout << endl;
}

  int main(){
  int k, n;
  
  cout << "Enter sizes of arrays F and G (k n): ";
  cin >> k >> n;
  
  double F[k];
  double G[n];
  
  inputArray(F, k, "F");
  inputArray(G, n, "G");
  
  cout << "\nEntered arrays:" << endl;
  printArray(F, k, "F");
  printArray(G, n, "G");
  
  double avgF = calculateNegativeAverage(F, k);
  double avgG = calculateNegativeAverage(G, n);
  
  cout << "\nResults:\nAverage of negative elements in array F: " << avgF 
       << "\nAverage of negative elements in array G: " << avgG   << endl;
  
  return 0;
}
