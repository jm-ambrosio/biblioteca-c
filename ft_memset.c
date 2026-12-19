/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void    *ft_memset(void *p, int val, size_t len)
{
    unsigned char   *ptr;

    ptr = p;
    while(len--)
        *ptr++ = (unsigned char)val;
    return (p);
}