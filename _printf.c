#include <stdarg.h>
#include <unistd.h>
#include "main.h"

int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, j, count = 0;
	char c, *s, buf[10];
	int n, k;
	unsigned int num;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
			{
				va_end(args);
				return (-1);
			}
			switch (format[i])
			{
			case 'c':
				c = (char)va_arg(args, int);
				write(1, &c, 1);
				count++;
				break;
			case 's':
				s = va_arg(args, char *);
				if (s == NULL)
					s = "(null)";
				for (j = 0; s[j] != '\0'; j++)
				{
					write(1, &s[j], 1);
					count++;
				}
				break;
			case 'd':
			case 'i':
				n = va_arg(args, int);
				if (n < 0)
				{
					write(1, "-", 1);
					count++;
					num = -(unsigned int)n;
				}
				else
					num = n;
				k = 0;
				if (num == 0)
					buf[k++] = '0';
				while (num > 0)
				{
					buf[k++] = '0' + num % 10;
					num /= 10;
				}
				while (k > 0)
				{
					k--;
					write(1, &buf[k], 1);
					count++;
				}
				break;
			case '%':
				write(1, "%", 1);
				count++;
				break;
			default:
				write(1, "%", 1);
				write(1, &format[i], 1);
				count += 2;
			}
		}
		else
		{
			write(1, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}