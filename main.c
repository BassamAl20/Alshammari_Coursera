#include "stats.h"
int main(void){
	unsigned char a[5] = {10, 50, 20, 5, 40};
	print_statistics(a,5);
	sort_array(a, 5);
	print_array(a, 5);
	return 0;
}
