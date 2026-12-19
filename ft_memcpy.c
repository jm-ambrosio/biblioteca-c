/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*memcpy(void *dest, void const *src, size_t len)
{
	unsigned char	*des;
	unsigned const char	*sr;

	if(dest == src)
		return(dest);
	if(!dest && !src)
		return (NULL);
	des = (unsigned char *)dest;
	sr = (unsighned const char *)src;
	while(len--)
	{
		*des++ = *sr++;
	}
	return (dest);
}