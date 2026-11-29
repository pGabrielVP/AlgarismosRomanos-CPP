# AlgarismosRomanos-CPP

- [Compilando](#compilando)
	- [Windows](#windows)
	- [Linux](#linux)
- [Uso](#uso)
- [Observações](#observações)

## Compilando

### Windows

#### Visual Studio Build Tools 2022
 
 Powershell de Desenvolvedor ` cl /EHsc /std:c++20 .\strings\Strings_pt_BR.cpp .\conversores\DeRomano.cpp .\conversores\ParaRomano.cpp .\Main.cpp /Feout.exe `

### Linux

#### g++

 No terminal ` g++ -std=c++20 strings/Strings_pt_BR.cpp conversores/ParaRomano.cpp conversores/DeRomano.cpp Main.cpp -o out ` 

## Uso

 `./out.o <numero>` para converter um número decimal para algarismos romanos
 
 `./out.o <string>` para converter algarismos romanos para um número decimal

O algoritmo suporta numeros maiores que 3999 usando _ (underscore). Eg. _XX retorna 10010 e _VM retorna 6000

O maior número suportado pelo algoritmo é 3.999.999 (três milhões, novecentos e noventa e nove mil, novecentos e noventa e nove) em ambas direções

Para utlizar outro caractere no lugar de _ (underscore) basta atualizar a linha `constexpr inline static  char VINCULUM = '_';` em constants/Constants.hpp

## Observações

O algoritmo em conversores/DeRomano.cpp asume que a entrada passada para o método foi validada e causa um erro caso receba um simbolo que não esta em constants/Constants.hpp

Usar um caractere que tem um significado especial no regex como o valor do vinculum em constants/Constants.hpp:15 `constexpr inline static  char VINCULUM = '_';` pode quebrar o regex em constants/Constants.hpp:16 `const inline static std::regex VALID_ALGARISMS_REGEX`