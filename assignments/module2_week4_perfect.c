// Inclusions
// -------------------------------------------
#include <stdio.h>      // Needed for the Input/Output operations.
#include <stdint.h>     // Needed for various integer sizes
#include <stdbool.h>    // I love booleans :)

// Only needed if creating the input file for the user:
#include <stdlib.h>     // srand()
#include <time.h>       // System Clock, time()
// -------------------------------------------



// Preprocessor Definitions
// -------------------------------------------
#define _ARRAY_MAXIMUM_INPUT_NUMBER_SIZE_   (1024U * 10U)           // How many integers can be added into the array; allow the size to be large.
#define _FILE_PATH_INPUT_                   "./inputfile-hw3.txt"   // Input File
#define _FILE_PATH_OUTPUT_                  "./answer-hw3.txt"      // Output File
//#define _CREATE_INPUT_FILE_                                         // Create Input File due to Coursera Class Restriction....
#define _HARD_RANDOM_CREATE_INPUT_LIMIT_    (1000U)                 // Limit rand()'s ceiling value when creating an abundance of numbers in the input file.
// -------------------------------------------



// Function Prototypes
// -------------------------------------------
double      GetAverage          (uint32_t[], const uint32_t);           // Calculate the Average from an array
uint32_t    GetSum              (uint32_t[], const uint32_t);           // Calculate the Sum from an array
bool        ReadInputFile       (FILE*, uint32_t*, uint32_t[]);         // Retrieve the information from the array and
                                                                        //  update the arguments as necessary.
bool        GenerateOutputFile  (FILE*, const double, const uint32_t);  // Create an output file
void        ShowResults         (const double, const uint32_t);         // Provide the results onto the terminal buffer
bool        CreateInputFile     (void);                                 // Generate Input File; coursera only allows one-file submissions.
// -------------------------------------------



// Program's Entry Point
int main(void)
{
    // Declarations and Initialzations
    // ----------------------------------------
    FILE*       fileInput       = NULL;     // This file will contain the integers that we want to calculate.
    FILE*       fileOutput      = NULL;     // This fill will be used to provide the final results.
    double      averageValue    = 0.0;      // This will hold the average calculated based from the provided input file.
    uint32_t    sumValue        = 0;        // This will hold the sum of integers provided by the array of numbers.
    uint32_t    arraySize       = 0;        // Defines the size of the input array size; this differs from the Preprocessor.
    uint32_t    data[_ARRAY_MAXIMUM_INPUT_NUMBER_SIZE_] = { 0x00 }; // This will contain the integers provided by the input file.
    // ----------------------------------------


    // Create the Input File?
    // It seems that I can only submit one file, but I cannot provide the input file?  So here's both.
    // I will leave this off by default, but you can uncommit the preprocessor definition for this
    //  program to create the input file for you.
#ifdef _CREATE_INPUT_FILE_
    if (!CreateInputFile())
        // Failure occurred while creating the Input File; cannot proceed
        return -3;
#endif


    // Open the desired file
    fileInput   = fopen(_FILE_PATH_INPUT_,  "r");    // We will read this file and obtain the information
    fileOutput  = fopen(_FILE_PATH_OUTPUT_, "w");   // Once finished, we will provide the output onto this file.


    // Make sure that the files exists
    if (fileInput   == NULL ||      // Input File not Accessible
        fileOutput  == NULL)        // Output File not Accessible
    {
        // Failure to open one or both files; cannot continue.

        // Determine which file caused the issue
        if (fileInput == NULL)
            // Input File cannot be opened
            printf("\t!ERR!\n\tFailed to Open Input File named: %s\n", _FILE_PATH_INPUT_);
        else
            // Output File cannot be opened
            printf("\t!ERR!\n\tFailed to Open Output File named: %s\n", _FILE_PATH_OUTPUT_);

        // Abort
        return -1;
    } // if : Failure to Open Files


    // Obtain the information from the input file
    if (ReadInputFile(fileInput, &arraySize, data) == false)
    {
        printf("!ERR! Input File Read Failure!\n");
        return -2;
    } // if : Input File Read Failure


    // Retrieve the sum
    sumValue = GetSum(data, arraySize);


    // Retrieve the average
    averageValue = GetAverage(data, arraySize);


    // Provide the answers onto the output file
    GenerateOutputFile(fileOutput, averageValue, sumValue);


    // Show the results onto the terminal buffer
    ShowResults(averageValue, sumValue);


    // Close the files
    fclose(fileInput);      // Input File
    fclose(fileOutput);     // Output File


    // Finished
    return 0;
} // main()



// Get Sum
// ----------------------------------------
// Calculate the Sum from an array
uint32_t GetSum(uint32_t arr[], const uint32_t arrSize)
{
    uint32_t sum = 0U;

    // Obtain the overall sum
    for (uint32_t i = 0U; i < arrSize; i++)
        sum += arr[i];

    // Return the sum
    return sum;
} // GetSum()



// Get Average
// ----------------------------------------
// Calculate the Average from an array
//  NOTE: We are going to use the sum function as our aid.
double GetAverage(uint32_t arr[], const uint32_t arrSize) { return (GetSum(arr, arrSize) / ((double)arrSize)); }



// Read Input File
// ----------------------------------------
// Retrieve the information from the array and update the arguments as necessary.
bool ReadInputFile(FILE* file_ptr, uint32_t* arrSize, uint32_t arr[])
{
    // Reset the values
    (*arrSize) = 0;
    for (uint32_t i = 0; i < _ARRAY_MAXIMUM_INPUT_NUMBER_SIZE_; i++) arr[i] = 0x00;


    // Obtain the size of the input array
    if (fscanf(file_ptr, "%d", arrSize) < 0)
        // Unable to retrieve value;
        return false;


    // Retrieve the Array Data
    for (uint32_t i = 0; i < (*arrSize); i++)
        if (fscanf(file_ptr, "%u", &arr[i]) < 0)
            // Failed to obtain the value at desired index.
            return false;


    printf("Array Size is: %d\n", (*arrSize));
    printf("Array Elements Retrieved:\n");
    for (uint32_t i = 0; i < (*arrSize); i++)
    {
        // Show the value
        printf("%3d\t", arr[i]);

        // New row?
        if (!((i + 1) % 15))
            printf("\n");
    } // if : Show Data Collected in Array


    // Add additional padding
    printf("\n");

    // Finished!
    return true;
} // ReadInputFile()



// Generate Output File
// ----------------------------------------
// Provide the results to the output file.
bool GenerateOutputFile(FILE* file_ptr, const double averageValue, const uint32_t sumValue)
{ fprintf(file_ptr, "The Total Sum: %d\nThe Total Average: %lf\n", sumValue, averageValue); }



// Show Results
// ----------------------------------------
// Provide the results onto the terminal buffer
void ShowResults(const double averageValue, const uint32_t sumValue)
{ printf("The Total Sum: %d\nThe Total Average: %lf\n", sumValue, averageValue); }




// Create Input File
// ----------------------------------------
// This function will automatically create the input file for you.
bool CreateInputFile(void)
{
    // Declarations and Initialzations
    // ----------------------------------------
    FILE*       file_ptr                                        = NULL;     // Input File
    uint32_t    inputSize                                       = 0;        // Size
    uint32_t    inputData[_ARRAY_MAXIMUM_INPUT_NUMBER_SIZE_]    = { 0x00 }; // Data Array
    char        strData[_ARRAY_MAXIMUM_INPUT_NUMBER_SIZE_ * 4]  = { 0x00 }; // String of Data Array; to be written to file
                                                                            //  NOTE: We are using '4' as we will need to represent the data as characters
                                                                            //          Thus: 878_ ; 8 = 1, 7 = 2, 8 = 3, _ = 4 chars
    uint32_t    strDataIndexPointer                             = 0;        // Position of the c-string array populated
    // ----------------------------------------


    // Alert the User that we are creating an input file...
    printf("ATTN: Creating Input File. . .\n");


    // Setup a random seed
    srand(time(NULL));


    // Create the File
    file_ptr = fopen(_FILE_PATH_INPUT_, "w");


    // Successfully created and opened the file?
    if (file_ptr == NULL)
    {
        // Failed to create \ open file
        printf("\t!ERR!\n\tFailed to create input file named: %s\n", _FILE_PATH_INPUT_);
        return false;
    } // if : File Couldn't be Created or Opened


    // Auto-Generate the array size
    //  Must be between (inclusively) 1 --> MAX
    inputSize = rand() % _ARRAY_MAXIMUM_INPUT_NUMBER_SIZE_ + 1;


    // Auto-Generate the array data
    for(uint32_t i = 0; i < inputSize; i++)
        inputData[i] = rand() % _HARD_RANDOM_CREATE_INPUT_LIMIT_;


    // Craft the entire payload into a c-string
    strDataIndexPointer = sprintf(strData, "%d ", inputSize);
    for(uint32_t i = 0; i < inputSize; i++)
        strDataIndexPointer += sprintf(&strData[strDataIndexPointer], "%d ", inputData[i]);


    // Populate the Input File
    fputs(strData, file_ptr);


    // Close the file
    if (fclose(file_ptr) != 0)
    {
        // Failed to close the Input File!
        printf("\t!ERR!\n\tFailed to close input file named: %s\n", _FILE_PATH_INPUT_);
        return false;
    } // if : Failed to Close Input File


    // Tell the user that the file was created Successfully
    printf("Successfully created a dummy input file!\n");


    // Operation was successful
    return true;
} // CreateInputFile()