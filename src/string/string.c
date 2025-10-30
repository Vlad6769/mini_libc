// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy().. */
	char *c;
	for(c = destination; *source != '\0'; source++, c++)
		*c = *source;
	*c = '\0';
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	char *c = destination;
	while(len){
		len--;
		*c++ = *source++;
		if(*source == '\0'){
			while(len){
				len--;
				*c++ = '\0';
			}
			break;
		}
	}
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	char *c = destination;
	while(*c != '\0'){
		c++;
	}
	for(; *source != '\0'; c++, source++){
		*c = *source;
	}
	*c = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char *c = destination;
	while(*c != '\0'){
		c++;
	}
	while(len && *source != '\0'){
		*c++ = *source++;
		len--;
	}
		*c = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	while(*str1 != '\0' && *str2 != '\0'){
		if(*str1 > *str2)
			return 1;
		else if (*str1 < *str2)
			return -1;
		str1++;str2++;
	}
	if(*str1 == '\0' && *str2 == '\0')
		return 0;
	else if (*str1 == '\0')
		return -1;
	else 
		return 1;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	while(*str1 != '\0' && *str2 != '\0' && len != 0){
		if(*str1 > *str2)
			return 1;
		else if (*str1 < *str2)
			return -1;
		str1++;str2++;
		len--;
	}
	if(len == 0){
		return 0;
	}else{
		if(*str1 == '\0')
			return -1;
		else 
			return 1;
	}
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */
	for(; *str !='\0';str++){
		if(*str == (char)c)
			return (char *)str;
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	char *adresa = NULL;
	for(; *str !='\0';str++){
		if(*str == (char)c)
			adresa = (char *)str;
	}
	return adresa;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	int lungime_ac = strlen(needle);
	int lungime_fan = strlen(haystack);
	char *rez;
	int ok = 0;

	for(int i=1;i <= lungime_fan-lungime_ac+1;i++){
		rez = (char *)haystack + i - 1;
		char *temp = rez;
		char *rez_ac = (char *)needle;
		for(int j=1;j <= lungime_ac;j++){
			if(*temp != *rez_ac){
				ok = 1;
				break;
			}
			temp++;rez_ac++;
		}
		if(ok == 0){
			return rez;
		}else{
			rez_ac = (char *)needle;
			ok = 0;
		}
	}

	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	int lungime_ac = strlen(needle);
	int lungime_fan = strlen(haystack);
	char *rez;
	char *rez_de_se_schimba = NULL;
	int ok = 0;

	for(int i=1;i <= lungime_fan-lungime_ac+1;i++){
		rez = (char *)haystack + i - 1;
		char *temp = rez;
		char *rez_ac = (char *)needle;
		for(int j=1;j <= lungime_ac;j++){
			if(*temp != *rez_ac){
				ok = 1;
				break;
			}
			temp++;rez_ac++;
		}
		if(ok == 0){
			rez_de_se_schimba = rez;
		}else{
			rez_ac = (char *)needle;
			ok = 0;
		}
	}

	return rez_de_se_schimba;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	unsigned char *c = (unsigned char *) destination;
	const unsigned char *s = (const unsigned char *) source;
	while(num){
		*c++ = *s++;
		num--;
	}
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	unsigned char *c = (unsigned char *) destination;
	const unsigned char *s = (const unsigned char *) source;

	if(c < s){ // src after dest
		while(num){
			*c++ = *s++;
			num--;
		}
	}else{
		if(c > s){ // src before dst
			c += num;
			s += num;
			c--;s--;
			while(num){
				*c-- = *s--;
				num--;
			}
		}
	}
	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	const unsigned char *str1 = (const unsigned char *) ptr1;
	const unsigned char *str2 = (const unsigned char *) ptr2;
	int len = num;
	while(*str1 != '\0' && *str2 != '\0' && len != 0){
		if(*str1 > *str2)
			return 1;
		else if (*str1 < *str2)
			return -1;
		str1++;str2++;
		len--;
	}
	if(len == 0){
		return 0;
	}else{
		if(*str1 == '\0')
			return -1;
		else 
			return 1;
	}
	return -1;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	unsigned char *s = (unsigned char *)source;

	while(num){
		*s++ = (unsigned char) value;
		num--;
	}
	return source;
}
