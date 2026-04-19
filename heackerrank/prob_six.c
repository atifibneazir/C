#include <stdio.h>
struct Student{
    char name[51];
    int rollNumber;
    int mathMarks;
    int scienceMarks;
    int englishMarks;
    int totalMarks;
};
int main(){
    int N;
    scanf("%d", &N);
    struct Student students[N];
    for (int i = 0; i < N; i++){
        scanf("%s %d %d %d %d", students[i].name, &students[i].rollNumber, &students[i].mathMarks, &students[i].scienceMarks, &students[i].englishMarks);
        students[i].totalMarks = students[i].mathMarks + students[i].scienceMarks + students[i].englishMarks;
    }
    for (int i = 0; i < N ; i++){
        printf("Name: %s\n",students[i].name);
        printf("Roll Number: %d\n",students[i].rollNumber);
        printf("Math Marks: %d\n",students[i].mathMarks);
        printf("Science Marks: %d\n",students[i].scienceMarks);
        printf("English Marks: %d\n",students[i].englishMarks);
        printf("Total Marks: %d\n\n",students[i].totalMarks);
    }
    return 0;
}