#include <stdarg.h>
#include <unistd.h>
#include "main.h"

int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, j, count = 0;
	char c, *s;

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
				count += print_number(va_arg(args, int));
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
