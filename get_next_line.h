#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 3
# endif

# include <unistd.h>
# include <stdlib.h>

char	*get_next_line(int fd);
char	*ft_calloc(size_t ne, size_t size);
char	*ft_calloc(size_t ne, size_t size);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_memmove(char *dest, char *src, int n);
int		ft_strlen(char *s);
char	*ft_substr(char *s, int start, int len);
#endif
