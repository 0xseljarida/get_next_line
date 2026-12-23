# get_next_line

Reading text one line at a time in C [buffered reads, persistent state].

## Usage

```sh
git clone https://github.com/0xseljarida/get_next_line.git && cd get_next_line
```

Create `main.c`:

```c
#include "get_next_line.h"
#include <stdio.h>

int main(void)
{
    char *line;

    line = get_next_line(STDIN_FILENO);
    while (line)
    {
        fputs(line, stdout);
        free(line);
        line = get_next_line(STDIN_FILENO);
    }
    return (0);
}
```

Compile and read a text file:

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1024 main.c get_next_line.c get_next_line_utils.c -o demo
./demo < input.txt
```

`BUFFER_SIZE` controls the read size. Each returned line must be freed.

For multiple file descriptors, use `get_next_line_bonus.h` and the two `_bonus.c` sources instead.
