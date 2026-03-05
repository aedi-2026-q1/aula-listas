# Aulas: Listas encadeadas

Este projeto contém implementações de listas encadeadas em C, organizadas em diferentes diretórios para cada abordagem. Novo conteúdo será adicionado progressivamente, começando com uma implementação clássica e evoluindo para versões mais avançadas.

## Estrutura

```
linked_list_classic/
├── element.h        # Definição do tipo de elemento
├── element.c        # Implementação de operações do elemento
├── linked_list.h    # Interface da lista ligada
├── linked_list.c    # Implementação da lista ligada
├── main.c           # Programa de demonstração
├── Makefile         # Configuração de build
└── build/
    └── main         # Executável compilado

doubly_circular_list_sentinel/
├── element.h        # Definição do tipo de elemento
├── element.c        # Implementação de operações do elemento
├── doubly_circular_list_sentinel.h  # Interface da lista duplamente circular
├── doubly_circular_list_sentinel.c  # Implementação com nó sentinela
├── main.c           # Programa de demonstração
├── Makefile         # Configuração de build
└── build/
    └── main         # Executável compilado

linked_list_last_pointer/
├── element.h        # Definição do tipo de elemento
├── element.c        # Implementação de operações do elemento
├── linked_list.h    # Interface da lista ligada com ponteiro para o último nó
├── linked_list.c    # Implementação da lista ligada
├── main.c           # Programa de demonstração
├── Makefile         # Configuração de build
└── build/
    └── main         # Executável compilado
```

## Projetos

### 1. linked_list_classic
Implementação clássica de uma lista ligada simples.

**Compilação:**
```bash
cd linked_list_classic
make
```

Ou manualmente:
```bash
clang -Wall -pedantic -o build/main *.c
```

**Execução:**
```bash
cd linked_list_classic
./build/main
```

### 2. doubly_circular_list_sentinel
Implementação de uma lista duplamente circular com nó sentinela. Esta abordagem elimina casos especiais ao usar um nó sentinela para marcar o início/fim da lista.

**Compilação:**
```bash
cd doubly_circular_list_sentinel
make
```

Ou manualmente:
```bash
clang -Wall -pedantic -o build/main *.c
```

**Execução:**
```bash
cd doubly_circular_list_sentinel
./build/main
```

### 3. linked_list_last_pointer
Implementação de uma lista ligada simples com ponteiro para o último nó (`last`), otimizando inserções no fim da lista.

**Compilação:**
```bash
cd linked_list_last_pointer
make
```

Ou manualmente:
```bash
clang -Wall -pedantic -o build/main *.c
```

**Execução:**
```bash
cd linked_list_last_pointer
./build/main
```


## Ambiente de desenvolvimento (opcional)

Este projeto inclui configuracao de Dev Container para VS Code em [.devcontainer](.devcontainer). O container usa Alpine Linux e instala `clang` e `valgrind`.

### GitHub Codespaces

Voce pode usar o Codespaces para abrir o projeto no navegador:

1. No GitHub, clique em **Code**.
2. Selecione a aba **Codespaces**.
3. Clique em **Create codespace on main**.

Ao iniciar, o ambiente ja vem configurado pelo dev container.

### Docker

Caso tenha Docker instalado na sua máquina, você pode usar o dev container localmente:

```bash
docker build -t aed-i-c -f .devcontainer/Dockerfile .
docker run --rm -it -v "$PWD":/work -w /work aed-i-c
```

Dentro do container, compile e execute normalmente:

```bash
mkdir -p build
clang -Wall -pedantic -o build/app src/main.c
./build/app
```
