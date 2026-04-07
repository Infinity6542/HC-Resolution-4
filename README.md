# Scripts in C
This repo was made for [Hack Club](https://hackclub.com/)'s [Resolution](https://resolution.hackclub.com/) YSWS on the coding (general) pathway.
## Calculator
`calc.c` is a very basic calculator that uses numbers 1-4 for operations (addition, subtraction, multiplication and division, in that order) and two numbers as input values. It also supports the use of arguments in the command line. For example:
```
gcc calc.c -o calc.out
./calc.out 1 2 3
// INPUTS:
// 1 - addition
// 2 - number
// 3 - number
// Should return 5
```
## Word/Line counter
`counter.c` is another very basic word and line counter. Similarly to `calc.c`, it supports the use of custom files via arguments, though this is the only way to use custom paths. As-is, it's hardcoded to `tests/text.txt`. You can, for example:
```
mv tests/text.txt ./text.txt
gcc counter.c -o counter.out
./counter.out text.txt
// Should return 5000 lines and 190000 words
```
## Other
> [!IMPORTANT]
> The sample file `tests/text.txt` is not mine. Some code is a direct imitation of [Nico Smith](https://github.com/niiccoo2)'s, as part of the Resolution Coding pathway. 
