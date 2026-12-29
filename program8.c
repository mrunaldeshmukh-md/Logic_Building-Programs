/////////////////////////////////////////////////
/*
    Step 1: Understend the problem statement
    Step 2: Write the algorithm
    Step 3: Decide the programming language
    Step 4: write the program
    Step 5: Test the program
*/
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//
//  Step 1: Understend the problem statement
//        user is gping to enter any 2 integer
//        And we have to perform addition
//
/////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////
//
//  Step 2: Write the algorithm
/*
    START
            Accept first number as No1
            Accept first number as No2
            Create the variable as Ans to store the result
            Perform the addition and store into ans
            Display the result from ans
    END
*/
///////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////
//
//      Step 3: Decide the programming language
//             -++++++++++++++++++ We select  c programming
// 
/////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////
//
//      Step 4: write the program
// 
/////////////////////////////////////////////////////////////


#include <stdio.h>
///////////////////////////////////////////////////////////////
//
//  Function Name : Addition
//  Input         : Interge, Integer
//  Output        : Integer
//  Description   : Performaddition
//  Date          : 04/10/2026
//  Author        : Mrunal Nilkanth Deshmukh
//
///////////////////////////////////////////////////////////////

int Addition(int iNo1, int iNo2)
{
    int iAns = 0;

    iAns = iNo1 + iNo2;             //Business logic

    return iAns;
}

///////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////////////////

int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    printf("Enter first number : \n");
    scanf("%d",&iValue1);

    printf("Enter Second number : \n");
    scanf("%d",&iValue2);

    iResult = Addition(iValue1, iValue2);

    printf("Addition is :%d\n",iResult);

    return 0;
}
///////////////////////////////////////////////////////////////
// Step 5 :
//
//  Tested test cases
//
//  Input1      Input2      Output
//------------------------------------------
//  10            11         21
//  11            0           11
//  0            11          11
//  20              -9          11
//  -9              20          11
//  -20             -11         -31
///////////////////////////////////////////////////////////////
