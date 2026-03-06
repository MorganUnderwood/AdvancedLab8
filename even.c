#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
 int number = 0;
 int value = open("/tmp/numbers", O_RDWR); 
 write (value, &number, sizeof(int));
 while (number <= 60){
 read (value, &number, sizeof(int));

 if ((number & 1) == 0 && number <60) { // Checks if i is even
 printf("%d\n", number);// \n terminates line and flushes buffer //
 fflush (stdout);
 }
 number++;
 write (value, &number, sizeof(int));
 sleep(1);
}

 close (value);
 return 0;
}
