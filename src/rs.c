#include "rs.h"
#include "dns.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char* argv[]) {
    opterr = 0;
    
    if (argc < 2) { help(); exit(0); }
    
    // initalize options
    RS_options opts = {
        .ignore_cache = 0,
        .show_help    = 0,
    };
    
    // parse options
    int c;
    while ((c = getopt(argc, argv, "hi")) != EOF) {
        switch (c) {
            case 'h':
                opts.show_help = 1;
                break;
            case 'i':
                opts.ignore_cache = 1;
                break;
            default:
                help();
                exit(0);
                break;
        }
    }


    if (opts.show_help) {
        help();
        exit(0);
    }
    
    if (optind==argc) { err(1); }

    return 0;
}
