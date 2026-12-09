_This activity has been created as part of the 42 curriculum by nephcohe_

<!-- HEADER -->

![Header](https://42core.media.illuminateam.com/readmeHeader-42getnextline.png)

# GET NEXT LINE

## DESCRIPTION

![Header](https://42core.media.illuminateam.com/readmeHr-42getnextline.png)

prototype

```bash
char *get_next_line(int fd);
```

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
cc -Wall -Wextra -Werror get_next_line.c get_next_line.h get_next_line_utils.c -o get_next_line_utils
```

Memory leaks //

```bash
valgrind --leaks-check=full ./getnextline 5 # add watch

watch valgrind --leaks-check=full ./getnextline 5
```

## RESOURCES

![Header](https://42core.media.illuminateam.com/readmeHr-42getnextline.png)

The best ressources are mine and the others are beautiful. Below, the complete stack to build my get_next_line.

Follow my work **[BuilInPublic](https://github.com/users/nephcode/projects/8)**

| Type       | Source                                                              | Why                                         |
| :--------- | :------------------------------------------------------------------ | :------------------------------------------ |
| 42 Jacuzzi | [git@nephcode/42jacuzzi](https://github.com/nephcode/42jacuzzi.git) | Some tricks for 42 student                  |
| 42 Unitest | [git@nephcode/42unitest](https://github.com/nephcode/42unitest.git) | Test with my main.c                         |
| Tripouille | [git@tripouille](https://github.com/Tripouille)                     | Test for Libft                              |
| Funcheck   | [git@froz/funcheck](https://github.com/froz42/funcheck)             | checking functions calls return protections |
| Valgrind   | [valgrind.org](valgrind.org)                                        | Analysis leaks C functions                  |



## AI LLM

![Header](https://42core.media.illuminateam.com/readmeHr-42getnextline.png)

Generate a notebook with  gemini : **pocdcat** and **cheatsheet**


<!-- FOOTER -->

![Footer](https://42core.media.illuminateam.com/readmeFooter-42getnextline.png)


