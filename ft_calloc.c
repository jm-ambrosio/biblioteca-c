/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmem, size_t size)
{
	void	*ptr;

	if (nmem == 0 || size == 0)
		return (malloc(0));
	if (size > (size_t)-1 / nmem)
		return (NULL);
	ptr = (malloc(size * nmem));
	if (ptr)
		ft_bzero(ptr, size * nmem);
	return (ptr);
}