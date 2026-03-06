#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
 int number;
 int value = open("/tmp/numbers", O_RDWR);
 while (read(value, &number, sizeof(int)) <=0){
}
while (1){

	 read (value, &number, sizeof(int));
 if ((number & 1) ==1 && number<60){
 printf("%d\n", number);// \n terminates line and flushes buffer //
 fflush (stdout);
 

 }
  number++; 
 write (value, &number, sizeof(int));
 sleep(1);
 if (number >=59) {
	 break;
 }
 }

close (value);
return 0;
} 
