#include "stats.h"
#include <stdio.h>


unsigned char find_median(unsigned char *array, unsigned int length){
	if(length == 0) return 0;
	unsigned char tmp[length];
	for(unsigned int i =0; i< length; i++) tmp[i]= array[i];
	sort_array(tmp, length);
	if(length % 2==1) return tmp[length/2];
	return (unsigned char)((tmp[length/2 -1] + tmp[length/2]) /2);
}

unsigned char find_mean(unsigned char *array, unsigned int length){ 
	if (length == 0) return 0;
	unsigned int sum  = 0;
	for (unsigned int i =0; i < length; i++) sum += array[i];
	return (unsigned char)(sum /length);
}

unsigned char find_maximum(unsigned char *array, unsigned int length){ 
	if (length == 0) return 0;
        unsigned char m  = array[0];
        for (unsigned int i = 1; i  < length; i++)
		if(array[i] > m) m = array[i]; 
        return m;



}

unsigned char find_minimum(unsigned char *array, unsigned int length){ 

	if (length == 0) return 0;
        unsigned char m  = array[0];
        for (unsigned int i = 1; i  < length; i++)
                if(array[i] > m) m = array[i]; 
        return m;

}



void sort_array(unsigned char *array, unsigned int length){ 
	for(unsigned int i =0; i+1 < length; i++){
		for(unsigned int j = i; j < length; j++){
			if(array[j] > array[i]){
				unsigned char t= array[i];
				array[i] = array[j];
				array[j] = t;
			}
		}
	}


} 

void print_statistics(unsigned char *array, unsigned int length){ 
	unsigned char min  =  find_minimum(array, length); 
	unsigned char max  =  find_maximum(array, length);
	unsigned char mean  =  find_mean(array, length);
	unsigned char median  =  find_median(array, length);
	printf("Min: %u\nmax: %u\nMean: %u\nMedian: %u\n", min, max, mean, median);

}

void print_array(unsigned char *array, unsigned int length){ 
	for(unsigned int i =0; i < length; i++){
		printf("%u", array[i]);
		if (i + 1 < length) printf("");
	}
	printf("\n");
}


