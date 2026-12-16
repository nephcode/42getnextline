_This activity has been created as part of the 42 curriculum by nephcohe_

<!-- HEADER -->

![Header](https://42core.media.illuminateam.com/readmeHeader-42getnextline.png)

# GET NEXT LINE

<p align="center">
  <strong>DRAFT. CRAFT. GRAFT.</strong>
</p>

<p align="center">
  <i>From strategic vision to technical execution.</i>
</p>

<p align="center">
  <a href="https://github.com/users/nephcode/projects/8">
    <img
      src="https://github.com/nephcode/nephcode/blob/main/.github/images/build.svg"
      alt="Build in Public"
      height="70"
    />
  </a>
</p>

## DESCRIPTION

![Header](https://42core.media.illuminateam.com/readmeHr-42getnextline.png)

prototype

```bash
char *get_next_line(int fd);
```

| Return type | Function                                  | File                  | Description                                         |
| ----------- | ----------------------------------------- | --------------------- | --------------------------------------------------- |
| `char *`    | `get_next_line(int fd)`                   | get_next_line.c       | Reading orchestration (YEAH)                        |
| `size_t`    | `nephlimit(t_list *stash, int *found)`    | get_next_line_utils.c | Line length and delimiter                           |
| `int`       | `nephbuffer(int file, t_list **stash)`    | get_next_line_utils.c | Reads and fills the stash // delimiter or EOF       |
| `t_list *`  | `nephstash(t_list **stash, char *buffer)` | get_next_line_utils.c | Allocates and appends a new node                    |
| `char *`    | `nephline(t_list *stash)`                 | get_next_line_utils.c | Allocates and extracts the next line                |
| `void`      | `nephclear(t_list **stash)`               | get_next_line.c       | Cleans the stash and preserves remaining characters |
| `void`      | `nephfree(t_list **stash, t_list *stop)`  | get_next_line.c       | Releases allocated nodes and buffers                |

### filetype

|    Mime | Behavior            |
| ------: | :------------------ |
|  `.txt` | read line by line   |
|    `.c` | read line by line   |
| `.json` | read line by line " |
|  `.zip` | indefined behavior  |
|  `.png` | indefined behavior  |

### Type s_list

like a libft type but here, we use a char type to skip the cast `node->content[index]` VS `((char *)node->content)[index]`

```
typedef struct s_list
{
    char            *content;
    struct s_list   *next;
}   t_list;
```

### Chain List and dereference strategy

| type   | target    | comment                            |
| ------ | --------- | ---------------------------------- |
| t_list | `*stash`  | node is targeted = change content  |
| t_list | `**stash` | change the pointer to head of list |

## INSTRUCTIONS

![Header](https://42core.media.illuminateam.com/readmeHr-42getnextline.png)

Test norminette > OK 💚 or 💔 KO

```bash
norminette ./ # test all files
```

Import main test from nephcode repository. Download Libft test & main from :

```
https://github.com/nephcode/42unitest.git # /getnextline folder
```

Please use the flags like `cc -flag functionName -o programName`

```bash
cc -Wall -Wextra -Werror mainNephline.c get_next_line.c get_next_line_utils.c libftprintf.a -o gnl
```

test

````bash



Memory leaks //

```bash
valgrind --leaks-check=full ./gnl # add watch

watch valgrind --leaks-check=full ./gnl
````

## RESOURCES

![Header](https://42core.media.illuminateam.com/readmeHr-42getnextline.png)

The best ressources are mine and the others are beautiful. Below, the complete stack to build my get_next_line.

Follow my work **[BuilInPublic](https://github.com/users/nephcode/projects/8)**

| Type       | Source                                                                     | Why                                         |
| :--------- | :------------------------------------------------------------------------- | :------------------------------------------ |
| 42 Jacuzzi | [git@nephcode/42jacuzzi](https://github.com/nephcode/42jacuzzi.git)        | Some tricks for 42 student                  |
| 42 Unitest | [git@nephcode/42unitest](https://github.com/nephcode/42unitest.git)        | Personal Test with my main.c                |
| 42 Cli     | [git@github.com:brunogo25/42-cli.git](https://github.com/brunogo25/42-cli) | Unofficial beautiful tester                 |
| Funcheck   | [git@froz/funcheck](https://github.com/froz42/funcheck)                    | checking functions calls return protections |
| Valgrind   | [valgrind.org](valgrind.org)                                               | Analysis leaks C functions                  |

## AI LLM

![Header](https://42core.media.illuminateam.com/readmeHr-42getnextline.png)

- Generate a notebook with gemini : **pocdcat** and **cheatsheet**
- Debug my deference `F***` `*type` `&pointer`

<!-- FOOTER -->

![Footer](https://42core.media.illuminateam.com/readmeFooter-42getnextline.png)
