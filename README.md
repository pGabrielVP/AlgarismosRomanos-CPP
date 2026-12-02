# AlgarismosRomanos-CPP

## Índice

- [Compilando](#compilando)
	- [Windows](#windows)
	- [Linux](#linux)
- [Uso](#uso)
- [Arquitetura](#arquitetura)
- [Observações](#observações)

## Compilando

### Windows

#### Visual Studio Build Tools 2022
 
 Powershell de Desenvolvedor ` cl /EHsc /std:c++20 .\validador\Validador.cpp .\strings\Strings_pt_BR.cpp .\conversores\DeRomano.cpp .\conversores\ParaRomano.cpp .\Main.cpp /Feout.exe `

### Linux

#### g++

 No terminal ` g++ -std=c++20 validador/Validador.cpp strings/Strings_pt_BR.cpp conversores/ParaRomano.cpp conversores/DeRomano.cpp Main.cpp -o out ` 

## Uso

 `./out <numero>`  ou `.\out.exe <numero>` para converter um número decimal para algarismos romanos
 
 `./out <string>` ou `.\out.exe <string>` para converter algarismos romanos para um número decimal

O algoritmo suporta números maiores que 3999 usando _ (underscore). Eg. _XX retorna 10010 e _VM retorna 6000

O maior número suportado pelo algoritmo é 3.999.999 (três milhões, novecentos e noventa e nove mil, novecentos e noventa e nove) em ambas as direções

Para utlizar outro caractere no lugar de _ (underscore) basta atualizar a linha `constexpr inline char VINCULUM = '_';` em constants/Constants.hpp

## Arquitetura

`constants/Constants.hpp` define constantes para configurar a aplicação

`configuracao/Configuracao.hpp` declara a classe de configuração da aplicação e um struct com os valores que podem ser configurados

`configuracao/Configuracao.cpp` define a classe de configuração com os valores recebidos pelo construtor, ou valores padrão

`conversores/DeRomano.hpp` e `conversores/DeRomano.cpp` declara e define a classe que converte números de romano para decimal

`conversores/ParaRomano.hpp` e `conversores/ParaRomano.cpp` declara e define a classe que converte números de decimal para romano

`strings/Strings.hpp` declara strings que são usadas pela aplicação

`strings/Strings_pt_BR.cpp` define strings localizadas em português brasileiro

`validador/Validador.hpp` e `validador/Validador.cpp` declara e define a classe que válida a entrada do usuário

`Main.cpp` ponto de entrada da aplicação

## Observações

O algoritmo em conversores/DeRomano.cpp assume que a entrada passada para o método foi validada e causa um erro caso receba um símbolo que não está em constants/Constants.hpp

Usar um caractere que tem um significado especial no regex como o valor do vinculum em constants/Constants.hpp:15 `constexpr inline char VINCULUM = '_';` pode quebrar o regex em constants/Constants.hpp:16 `const inline std::regex VALID_ALGARISMS_REGEX`
