#ifndef RS_H
#define RS_H

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <unistd.h>

extern int optind, opterr, optopt;

typedef struct rs_options {
    uint8_t ignore_cache;
    uint8_t show_help;
} RS_options;

void help() {
    printf("rs v0.1\n\n"
    "Sintaxe: rs <nome_dominio> [-i] [-h]\n\n"
    "Opções:\n"
    "    -i    ignora entradas presentes no arquivo de cache\n"
    "    -h    mostra essa página\n\n"
    );
}

void err(int err_code) {
    switch (err_code) {
        case 1:
            fprintf(stderr, 
            "erro: host alvo necessário\n"
            "dica: rs [-flags] <TARGET_HOST>\n"
            );
            exit(1);
            break;
    }
}

#endif
