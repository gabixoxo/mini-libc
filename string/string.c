// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char *d;

	for (d = destination; *source != '\0'; source++, d++)
		*d = *source;
	*d = *source;

	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	size_t i;

	for (i = 0; i < len && source[i] != '\0'; i++)
		destination[i] = source[i];
	for ( ; i < len; i++)
		destination[i] = '\0';
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	char* p = destination + strlen(destination);

	while (*source != '\0') {
		*p++ = *source++;
	}

	*p = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char* p = destination + strlen(destination);

	 while (*source != '\0' && len--) {
		*p++ = *source++;
	}

	*p = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	while (*str1 && (*str1 == *str2)) {
	str1++;
		str2++;
	}
	return (*(const unsigned char *)str1 - *(const unsigned char *)str2);
}


int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	 while (len && *str1 && (*str1 == *str2)) {
		str1++;
		str2++;
		len--;}

	if (len == 0) {
		return 0;
	} else {
		return (*(const unsigned char *)str1 - *(const unsigned char *)str2);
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
		int i = 0;
	while(str[i] != '\0') {
		if(str[i] == (char)c)
			return (char *)str + i;
		i++;
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	int i = 0;
	char *p = NULL;
	while(str[i] != '\0') {
		if(str[i] == (char)c)
			p = (char *)str + i;
		i++;
	}
	return p;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	 if (*needle == '\0') {
		return (char *)haystack;
	}

	while (*haystack != '\0') {
		const char *h = haystack;
		const char *n = needle;

	while (*n != '\0' && *h == *n) {
			h++;
			n++;
		}
		if (*n == '\0') {
			return (char *)haystack;
		}

		haystack++;
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	const char *final = NULL;
	if (*needle == '\0') {
		return (char *)haystack;
	}

	while (*haystack != '\0') {
		const char *h = haystack;
		const char *n = needle;

	while (*n != '\0' && *h == *n) {
		h++;
		n++;
	}

	if (*n == '\0') {
		final = haystack;
	}

	haystack++;
	}

	if (final != NULL) {
		return (char *)final;
	}

	return NULL;
}

void *memcpy(void *destination, const void *source, size_t num) {
	unsigned char *d = (unsigned char *)destination;
	const unsigned char *s = (const unsigned char *)source;
	size_t i = 0;

	while (i < num) {
		d[i] = s[i];
		i++;
	}

	return destination;
}

void *memmove(void *destination, const void *source, size_t num) {
	unsigned char *d = (unsigned char *)destination;
	const unsigned char *s = (const unsigned char *)source;

	if (d < s) {
		size_t i = 0;
		while (i < num) {
			d[i] = s[i];
			i++;
		}
	} else {
		size_t i = num;
		while (i > 0) {
			d[i - 1] = s[i - 1];
			i--;
		}
	}

	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	unsigned char *str1 = (unsigned char *)ptr1;
	unsigned char *str2 = (unsigned char *)ptr2;
	if(str1 == str2)
		return 0;
	while(num) {
		if(*str1 < *str2)
			return -1;
		if(*str1 > *str2)
			return 1;
		num--;
		str1++;
		str2++;
	}
	return 0;
}

void *memset(void *source, int value, size_t num)
{
	char *s = (char*) source;
	char v = (char)value;
	int i = 0;
	while(num) {
		s[i] = v;
		num--;
		i++;
	}
	return source;
}
