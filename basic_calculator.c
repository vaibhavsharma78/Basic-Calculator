#include <stdio.h>
int main() {
int n,A,B,C,D,N;
printf("Welcome In Calculator Project.\n");
printf("How Many Digits Operation You Want :- 2 or 3 or 4 ?\n");
scanf("%d",&n);
switch (n) {
case 2:
printf("Enter Value For A :- ");
scanf("%d",&A);
printf("Enter Value For B :- ");
scanf("%d",&B);
printf("\nWhich Operation You Want To Perform ?\nFor Sum Enter 1.\nFor Subtraction Enter 2.\nFor Multiplication Enter 3.\nFor Division Enter 4.\nEnter Your Number :- ");
scanf("%d",&N);
if (N == 1) {
printf("A + B is :- %d",A+B); }
else if (N == 2) {
printf("A - B is :- %d",A-B); }
else if (N == 3) {
printf("A x B is :- %d",A*B); }
else if (N == 4) {
printf("A / B is :- %d",A/B); }
break;
case 3:
printf("Enter Value For A :- ");
scanf("%d",&A);
printf("Enter Value For B :- ");
scanf("%d",&B);
printf("Enter Value For C :- ");
scanf("%d",&C);
printf("\nWhich Operation You Want To Perform ?\nFor Sum Enter 1.\nFor Subtraction Enter 2.\nFor Multiplication Enter 3.\nFor Division Enter 4.\nEnter Your Number :- ");
scanf("%d",&N);
if (N == 1) {
printf("A + B + C is :- %d",A+B+C); }
else if (N == 2) {
printf("A - B - C is :- %d",A-B-C); }
else if (N == 3) {
printf("A x B x C is :- %d",A*B*C); }
else if (N == 4) {
printf("A / B / C is :- %d",A/B/C); }
break;
case 4:
printf("Enter Value For A :- ");
scanf("%d",&A);
printf("Enter Value For B :- ");
scanf("%d",&B);
printf("Enter Value For C :- ");
scanf("%d",&C);
printf("Enter Value For D :- ");
scanf("%d",&D);
printf("\nWhich Operation You Want To Perform ?\nFor Sum Enter 1.\nFor Subtraction Enter 2.\nFor Multiplication Enter 3.\nFor Division Enter 4.\nEnter Your Number :- ");
scanf("%d",&N);
if (N == 1) {
printf("A + B + C + D is :- %d",A+B+C+D); }
else if (N == 2) {
printf("A - B - C - D is :- %d",A-B-C-D); }
else if (N == 3) {
printf("A x B x C x D is :- %d",A*B*C*D); }
else if (N == 4) {
printf("A / B / C / D is :- %d",A/B/D/C); }
break; }
printf("\nEnd Of Calculator Project\nThanks For Using :)");
return 0; }