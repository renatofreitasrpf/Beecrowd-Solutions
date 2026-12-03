# Beecrowd Solutions

Soluções para problemas da plataforma [Beecrowd](https://www.beecrowd.com.br/),
organizadas por categoria e identificadas pelo número do problema.

São **142 problemas**, e cada um aparece duas vezes: uma implementação em C e
outra em JavaScript, resolvendo exatamente o mesmo enunciado.

## Organização

```text
.
├── C/
│   ├── Iniciante/      140 problemas
│   └── Strings/          2 problemas
└── javascript/
    ├── Iniciante/      140 problemas
    └── Strings/          2 problemas
```

Os IDs vão de 1000 a 3170. A divisão por categoria acompanha a classificação do
próprio Beecrowd, e a mesma estrutura se repete em cada linguagem.

## Convenções

- O nome do arquivo é o ID do problema: `1001.c` e `1001.js` são o mesmo problema.
- Cada arquivo abre com um bloco de comentário que traz o número, o título, um
  trecho do enunciado e a autoria.
- Toda leitura vem de `stdin` e toda saída vai para `stdout`. Não há argumentos,
  arquivos de entrada nem dependências externas.

## Executar uma solução

```bash
gcc C/Iniciante/1001.c -o 1001 && ./1001 < entrada.txt
node javascript/Iniciante/1001.js < entrada.txt
```

## Escopo

Este é um repositório de estudo. Cada arquivo é autocontido: não existe
biblioteca compartilhada, nem build, nem suíte de testes. A proposta era
resolver o mesmo problema nas duas linguagens e comparar as soluções — em C, o
controle manual de tipos e formatação de saída; em JavaScript, a leitura de
entrada e a conversão explícita de valores.

## Licença

MIT. Consulte [LICENSE](LICENSE).
