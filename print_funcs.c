#include "main.h"

/**
 * _putchar - writes a character to stdout
 * @c: the character to print
 *
 * Return: 1 on success, -1 on error
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_char - prints a character argument
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed
 */
int print_char(va_list *args)
{
	char c = (char)va_arg(*args, int);

	return (_putchar(c));
}

/**
 * print_string - prints a string argument
 * @args: pointer to the list of arguments
 *
 * Return: number of characters printed
 */
int print_string(va_list *args)
{
	char *s = va_arg(*args, char *);
	int i;

	if (s == NULL)
		s = "(null)";

	for (i = 0; s[i] != '\0'; i++)
		_putchar(s[i]);

	return (i);
}

/**
 * print_percent - prints a percent sign
 *
 * Return: number of characters printed
 */
int print_percent(void)
{
	return (_putchar('%'));
}
