// mark mckelvy
// created: april 11, 2006

#include<iostream>
#include<string>

using namespace std;

struct matrix{
    bool initialized;
    float * data;
    int rownum;
    int colnum;
};

int menu(); 
void clear();
// returns 0 if matrix A is chosen
// returns 1 if matrix B is chosen
int getWhichMatrixData();
// returns 1 for copy A to B
// returns 2 for copy B to A
// returns 3 for copy C to A
// returns 4 for copy C to B
// returns 5 for "Go Back"
int getWhichMatrixCopy();
// returns 1 to print matrix A
// returns 2 to print matrix B
// returns 3 to print matrix C
int getWhichMatrixPrint();
// returns false for boolean OR
// returns true for boolean AND
bool getWhichBooleanAddition();
// returns false for regular multiplication
// returns true for boolean multiplication
bool getWhichMultiplication();
// get the power to raise a matrix to
// must be greater than 0
int getPower();
// get the value of the scalar
// and multiply by matrix
int handleScalarMultiplication(matrix &m);
void getMatrixData(matrix &m);
void printMatrixData(matrix m);
void booleanAddition(matrix A, matrix B, matrix &result, bool isAnd);
void copyMatrix(matrix source, matrix &dest);
// returns 1 for successful multiplication
// returns 0 if there was an error 
int matrixmultiplication(matrix A, matrix B, matrix &product, bool isBooleanMult);
void raiseMatrixToPower(matrix A, matrix &result, int power);
// multiply a matrix by a scalar
void scalarMultiplication(matrix &m, float scalar);
   
int main(){
    bool continueloop = true;
    int menuchoice;
    char dummy;
    matrix A, B, C;

    A.initialized = B.initialized = C.initialized = false;
    
    while(continueloop){
      menuchoice = menu();
      // quit
      if(menuchoice == 0){
        continueloop = false;
      }
      // get matrix data
      else if(menuchoice == 1){
        if(getWhichMatrixData() == 0)
          getMatrixData(A);
        else getMatrixData(B);
      }
      // matrix multiply
      else if(menuchoice == 2){
        matrixmultiplication(A, B, C, getWhichMultiplication());
        cout << "Result:\n";
        printMatrixData(C);
        cout << "\nContinue? ";
        cin >> dummy;
      }
      // copy matrices
      else if(menuchoice == 3){
        switch(getWhichMatrixCopy()){
          case 1:
               copyMatrix(A, B);
               break;
          case 2:
               copyMatrix(B, A);
               break;
          case 3:
               copyMatrix(C, A);
               break;
          case 4:
               copyMatrix(C, B);
               break;
          case 5:
               matrix temp;
               copyMatrix(B, temp);
               copyMatrix(A, B);
               copyMatrix(temp, B);
               break;
          default:
               break;
        }
      }
      // print a matrix
      else if(menuchoice == 4){
        switch(getWhichMatrixPrint()){
          case 1:
               cout << "\nMatrix A:";
               printMatrixData(A);
               break;
          case 2:
               cout << "\nMatrix B:";
               printMatrixData(B);
               break;
          case 3:
               cout << "\nMatrix C:";
               printMatrixData(C);
               break;
          default:
               break;
        }
        cout << "\nContinue? ";
        cin >> dummy;   
      }
      // boolean addition
      else if(menuchoice == 5){
        booleanAddition(A, B, C, getWhichBooleanAddition());
        cout << "Result:\n";
        printMatrixData(C);
        cout << "\nContinue? ";
        cin >> dummy;
      }
      // raise to a power
      else if(menuchoice == 6){
        raiseMatrixToPower(A, C, getPower());
        cout << "Result:\n";
        printMatrixData(C);
        cout << "\nContinue? ";
        cin >> dummy;
      }
      // multiply by a scalar
      else if(menuchoice == 7){
        scalarMultiplication(A, 2);
      }
    }
    
    return 0;
}

int menu(){
    int c = -1;
    while(!(c >= 0 && c <= 7)){
      clear();
      cout << "---MAIN MENU---------\n";
      cout << "1. Input a matrix.   \n";
      cout << "2. Multiply matrices.\n";
      cout << "3. Copy or Swap matrices.\n";
      cout << "4. Print matrix.\n";
      cout << "5. Boolean addition on matrices.\n";
      cout << "6. Raise a matrix to a power.\n";
      cout << "7. Multiply by a scalar.\n";
      cout << "0. QUIT.\n";
      cout << "\nChoice? ";
      cin >> c;
    }
    return c;   
}

void clear(){
    for(int x = 0; x < 25; x++)
      cout << endl;
}

// returns 0 if matrix A is chosen
// returns 1 if matrix B is chosen
int getWhichMatrixData(){
    char c = 'c';
    while(!(c == 'a' || c == 'A' || c == '1' || c == 'b' || c == 'B' || c == '2')){
      cout << "\nINPUT MATRIX\n";
      cout << "\nInput for matrix A.";
      cout << "\nInput for matrix B.";
      cout << "\n\nChoice? ";
      cin >> c;
    }
    if(c == 'a' || c == 'A' || c == '1')
      return 0;
    if(c == 'b' || c == 'B' || c == '2')
      return 1;
}

// returns 1 for copy A to B
// returns 2 for copy B to A
// returns 3 for copy C to A
// returns 4 for copy C to B
// returns 5 for swap A and B
// returns 6 for "go back"
int getWhichMatrixCopy(){
    int c = -1;
    while(!(c >= 1 && c <= 5)){
      cout << "\nCOPY MATRIX\n";
      cout << "\n1. Copy A to B.";
      cout << "\n2. Copy B to A.";
      cout << "\n3. Copy C to A.";
      cout << "\n4. Copy C to B.";
      cout << "\n5. Swap A and B.";
      cout << "\n6. Go Back.";
      cout << "\n\nChoice? ";
      cin >> c;
    }
    return c;
}

// returns 1 to print matrix A
// returns 2 to print matrix B
// returns 3 to print matrix C
// returns 4 for no choice
int getWhichMatrixPrint(){
    char c = 'x';
    cout << "\nPRINT MATRIX\n";
    cout << "\n1. Print matrix A.";
    cout << "\n2. Print matrix B.";
    cout << "\n3. Print matrix C.";
    cout << "\n\nChoice? ";
    cin >> c;
    if(c == '1' || c == 'a' || c == 'A')
      return 1;
    if(c == '2' || c == 'b' || c == 'B')
      return 2;
    if(c == '3' || c == 'c' || c == 'C')
      return 3;
    return 4;
}

// returns false for boolean OR
// returns true for boolean AND
bool getWhichBooleanAddition(){
    int c = -1;
    while(!(c == 1 || c == 2)){
      cout << "\nBOOLEAN ADDITION\n";
      cout << "\nNote: values greater than 0 are considered a 1.";
      cout << "\n      all others will be considered a 0.\n";
      cout << "\n1. Boolean OR matrices.";
      cout << "\n2. Boolean AND matrices.";
      cout << "\n\nChoice? ";
      cin >> c;
    }
    // boolean or
    if(c == 1)
      return false;
    // boolean and
    else return true;
}

// returns false for regular multiplication
// returns true for boolean multiplication
bool getWhichMultiplication(){
    int c = -1;
    while(!(c == 1 || c == 2)){
      cout << "\nMULTIPLICATION\n";
      cout << "\nNote: values greater than 0 are considered a 1.";
      cout << "\n      all others will be considered a 0.\n";
      cout << "\n1. Multiply normally.";
      cout << "\n2. Boolean multiply.";
      cout << "\n\nChoice? ";
      cin >> c;
    }
    // regular multiplication
    if(c == 1)
      return false;
    // boolean multiplication
    else return true;
}

int getPower(){
    int c = -1;
    while(c <= 0){
      cout << "\nRAISE MATRIX TO A POWER\n";
      cout << "\nNote: power must be greater than 0.\n";
      cout << "Power? ";
      cin >> c;      
    }
    return c;
}

/////here
int handleScalarMultiplication(matrix &m){
    int c = -1;
    int value = 0;
}

void getMatrixData(matrix &m){
    int rows = 0;
    int cols = 0;
    
    while(rows <= 0){
      cout << "How many rows?    ";
      cin >> rows;
      if(rows <= 0)
        cout << "The number of rows must be greater than zero.\n\n";
    }
    while(cols <= 0){
      cout << "How many columns? ";
      cin >> cols;
      if(cols <= 0)
        cout << "The number of columns must be greater than zero.\n\n";
    }
    
    m.rownum = rows;
    m.colnum = cols;
    m.data = new float[m.rownum * m.colnum];
    m.initialized = true;
    
    cout << "Enter the matrix now:\n\n";
    
    for(int x = 0; x < m.rownum; x++){
      for(int y = 0; y < m.colnum; y++){
        //cout << x+1 << "x" << y+1 << ": ";
        cin >> m.data[(x * m.colnum) + y];      
      }
    }
    
    cout << endl;
    
    return;   
}

void printMatrixData(matrix m){
    if(!m.initialized){
      cout << "\nMatrix not initialized.\n";
      return;
    }
    for(int x = 0; x < m.rownum; x++){
      for(int y = 0; y < m.colnum; y++){
        cout << m.data[(x * m.colnum) + y] << " ";      
      }
      cout << endl;
    }
    return;    
}

void booleanAddition(matrix A, matrix B, matrix &result, bool isAnd){
    // get data for A if it is not present
    if(!A.initialized){
      cout << "\nMatrix A\n";
      getMatrixData(A);
    }
    // get data for B if it is not present
    if(!B.initialized){
      cout << "\nMatrix B\n";
      getMatrixData(B);    
    }
    if(A.rownum != B.rownum)
      return;
    result.rownum = A.rownum;
    if(A.colnum != B.colnum)
      return;
    result.colnum = A.colnum;
    
    result.initialized = true;

    result.data = new float[result.rownum * result.colnum];
    for(int x = 0; x < result.rownum; x++){
      for(int y = 0; y < result.colnum; y++){
        if(isAnd){
          // if the value in both matrices at the specific location is greater
          // than zero, then a 1 is put into the result matrix position
          // otherwize, a 0 is put into the result matrix position
          if(A.data[(x * result.rownum) + y] > 0 && B.data[(x * result.rownum) + y] > 0)
            result.data[(x * result.colnum) + y] = 1;
          else result.data[(x * result.colnum) + y] = 0;        
        }
        else{
          // if the value in either matrices at the specific location is greater
          // than zero, then a 1 is put into the result matrix position
          // otherwize, a 0 is put into the result matrix position
          if(A.data[(x * result.rownum) + y] > 0 || B.data[(x * result.rownum) + y] > 0)
            result.data[(x * result.colnum) + y] = 1;
          else result.data[(x * result.colnum) + y] = 0;   
        }
      }
    }
    return;
}
     
void copyMatrix(matrix source, matrix &dest){
    if(!source.initialized){
      cout << "\nSource matrix not initialized!\n";
      return;
    }
    dest.rownum = source.rownum;
    dest.colnum = source.colnum;
    dest.initialized = true;
    dest.data = new float[dest.rownum * dest.colnum];
    for(int x = 0; x < dest.rownum; x++){
      for(int y = 0; y < dest.colnum; y++){
        dest.data[(x * dest.colnum) + y] = source.data[(x * dest.colnum) + y];
      }
    }
    return;
}

// returns 1 for successful multiplication
// returns 0 if there was an error 
int matrixmultiplication(matrix A, matrix B, matrix &product, bool isBooleanMult){
    // get data for A if it is not present
    if(!A.initialized){
      cout << "\nMatrix A\n";
      getMatrixData(A);
    }
    // get data for B if it is not present
    if(!B.initialized){
      cout << "\nMatrix B\n";
      getMatrixData(B);    
    }
    // A is a matrix n x m
    int n = A.rownum;
    // B is a matrix m x p
    int p = B.colnum;    
    // make sure that both m's are equal before proceeding further
    if(A.colnum != B.rownum)
      return 0;
    int m = A.colnum;    
    // product matrix is n x p
    product.rownum = n;
    product.colnum = p;
    product.initialized = true;
    product.data = new float[product.rownum * product.colnum];
        
    // compute the n x p matrix AxB for the n x m matrix A and m x p matrix B
    // the result will be stored in the matrix named 'product'
    for(int x = 0; x < n; x++){
      for(int y = 0; y < p; y++){
        product.data[(x * product.colnum) + y] = 0;
        for(int z = 0; z < m; z++){
          // perform boolean multiplication
          if(isBooleanMult){
            if((A.data[(x * n) + z] > 0 && B.data[(z * m) + y] > 0)){
              product.data[(x * product.colnum) + y] = 1;   
              z = m;
            }            
          }
          // perform regular multiplication
          else product.data[(x * product.colnum) + y] = product.data[(x * product.colnum) + y] + (A.data[(x * n) + z] * B.data[(z * m) + y]);
        }
      }
    }    
}

// raise a matrix to a certain power
void raiseMatrixToPower(matrix A, matrix &result, int power){
    matrix B;
    if(power < 1)
      return;
    // get data for A if it is not present
    if(!A.initialized){
      cout << "\nMatrix A\n";
      getMatrixData(A);
    }
    if(power == 1)
      copyMatrix(A, result);      
    copyMatrix(A, B);
    for(int x = 1; x < power; x++){
      matrixmultiplication(A, B, result, false);
      if(x+1 < power){
        copyMatrix(A, B);
        copyMatrix(result, A);
      }
    }
    return;
}

// multiply a matrix by a scalar
void scalarMultiplication(matrix &m, float scalar){
    if(!m.initialized)
      getMatrixData(m);
    for(int x = 0; x < m.rownum; x++){
      for(int y = 0; y < m.colnum; y++){
        m.data[(x * m.colnum) + y] = m.data[(x * m.colnum) + y] * scalar;
      }
    }    
}
