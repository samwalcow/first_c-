# Meu Projeto API C++

Este projeto é uma API desenvolvida em C++ utilizando o framework [Crow](crow/README.md) e a biblioteca [Asio](asio/asio/INSTALL).

## Estrutura do Projeto

```
.
├── main.cpp
├── CMakeLists.txt
├── build/
│   ├── api.exe
│   └── ...
├── crow/
│   └── ...
├── asio/
│   └── ...
└── .vscode/
    └── launch.json
```

## Como compilar

1. Instale o CMake e um compilador C++ (g++, clang ou MSVC).
2. No terminal, execute:

   ```sh
   cmake -S . -B build
   cmake --build build
   ```

3. O executável será gerado em `build/api.exe`.

## Como executar

No terminal:

```sh
cd build
./api.exe
```

## Como rodar pelo Visual Studio Code

Configure o arquivo [`.vscode/launch.json`](.vscode/launch.json) para depuração. Exemplo de configuração:

```json
{
    "version": "0.2.0",
    "configurations": [
        {
            "name": "Run API",
            "type": "cppvsdbg",
            "request": "launch",
            "program": "${workspaceFolder}/build/api.exe",
            "cwd": "${workspaceFolder}/build",
            "console": "externalTerminal"
        }
    ]
}
```

## Documentação

- [Crow README](crow/README.md)
- [Crow Getting Started](crow/docs/getting_started/your_first_application.md)
- [Asio INSTALL](asio/asio/INSTALL)