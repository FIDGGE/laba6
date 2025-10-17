/***********************
 *Автор: Гончаров Роман*
 *Вариант: 4           *
 ***********************/

#include <iostream>

using namespace std;

  double calculateNegativeAverage(double arrayOfDigits[], int arrayLength) {
  double sum = 0.0;
  int count  = 0;

  for (int NumberOfElement = 0; NumberOfElement < arrayLength; NumberOfElement++) {
    if (arrayOfDigits[NumberOfElement] < 0) {
      sum  += arrayOfDigits[NumberOfElement];
      count++;
    }
  }
  if (count == 0) {
  return 0.0;
}
  return sum / count;
}
  void inputArray(double arrayOfDigits[], int arrayLength, const string& arrayName) {

  cout << "Enter elements of array " << arrayName << " (" << arrayLength << " elements):" << endl;
    for (int NumberOfElement = 0; NumberOfElement < arrayLength; NumberOfElement++) {
      cout << arrayName << "[" << NumberOfElement << "] = ";
      cin  >> arrayOfDigits[NumberOfElement];
    }
}
  void printArray(double arrayOfDigits[], int arrayLength, const string& arrayName) {
  cout << "Array " << arrayName << ": ";
    for (int NumberOfElement = 0; NumberOfElement < arrayLength; NumberOfElement++) {

    cout << arrayOfDigits[NumberOfElement] << " ";
}
    cout << endl;
}
  int main() {
  int k, n;

  cout << "Enter length of arrays F and G (k n): ";
  cin  >> k >> n;

  double F[k];
  double G[n];

  inputArray(F, k, "F");
  inputArray(G, n, "G");

  cout << "\nEntered arrays:" << endl;
    printArray(F, k, "F");
    printArray(G, n, "G");

  double avgF;
  double avgG;
  avgF = calculateNegativeAverage(F, k);
  avgG = calculateNegativeAverage(G, n);

  cout << "\nResults:\nAverage of negative elements in array F: " << avgF 
       << "\nAverage of negative elements in array G: " << avgG   << endl;

  return 0;
}
