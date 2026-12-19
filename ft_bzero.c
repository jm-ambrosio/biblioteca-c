/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_bzero(void *val, size_t len)
{
    unsigned char	*ptr;

    ptr = val;
    while (len--)
	{
        *ptr = '\0';
		ptr++;
	}
}