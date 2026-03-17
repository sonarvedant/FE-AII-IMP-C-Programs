/*STRUCTURE 
structure is collection of multiple data elements that can be of different data types .
array is collection of same data type while structure can have data items of different data type
SYNTAX for declaration 

struct structure_name {
data_type variable name;
data_type variable name;
}
eg.
struct student {
char name[20];
int roll_no;
float fees ;
}

but we need to declare/state in int main function 
eg. struct student s1;

to put value in it 
eg. s1.name="john";
or scanf("%s",s1.name);

to print the value we use printf("%s",s1.name);

*/