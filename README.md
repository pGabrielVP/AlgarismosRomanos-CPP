# RomanNumeralConverter

[pt_BR](https://github.com/pGabrielVP/AlgarismosRomanos-CPP/blob/feature/classe-configuracao/README_pt_BR.md)

## Index

- [Compiling](#compiling)
- [Use](#use)
- [Architecture](#architecture)
- [Observations](#Observations)

## Compiling

`cmake -B build --preset lang-en` e `cmake --build build`

## Use

 `./build/romano <number>`  or `.\build\romano.exe <number>` to convert a decimal number to roman
 
 `./build/romano <string>` or `.\build\romano.exe <string>` to convert a roman numeral to decimal

Supports algarisms over 3999 using vinculum _ (underscore). Eg. _XX = 10010 and _VM = 6000

The maximum supported value by the algarism is 3,999,999 (three million, nine hundred thousand and ninety nine, nine hundred and ninety nine) both ways: roman <--> decimal

To use another character for vinculum _ (underscore) set it passing a `Opcao` object to `Configuracao`'s constructor

## Architecture

`configuracao/Configuracao.hpp` declares the configuration class and a struct with the values that can be changed

`configuracao/Configuracao.cpp` defines the configuration class

`conversores/DeRomano.hpp` e `conversores/DeRomano.cpp` declares and defines the class responsible for converting roman numerals to decimal

`conversores/ParaRomano.hpp` e `conversores/ParaRomano.cpp` declares and defines the class that converts decimal numbers to roman numerals

`strings/Strings.hpp` declares the strings used by the application

`strings/Strings_pt_BR.cpp` defines strings localized in brazillian portuguese

`strings/Strings_en.cpp` defines strings localized in english

`validador/Validador.hpp` e `validador/Validador.cpp` declares and defines the class responsible for validating input

`Main.cpp` application's entry point

## Observations

The algorithms in `conversores/` assumes valid input

Using a regex meta character for vinculum breaks the regex 
