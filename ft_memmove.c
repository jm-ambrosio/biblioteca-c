/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	unsigned char			*d;
	unsigned const char		*s;
	
	if (dest == src)
		return (dest);
	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (unsigned const char *)src;
	if (d > s && d < s + len)
	{
		while (len--)
		d[len] = s[len];
	}
	else
		ft_memcpy(dest, src, l);
	return (dest);
}