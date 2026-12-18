#ifndef DNS_H
#define DNS_H

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>


////////////////////////////// DNS MESSAGE //////////////////////////////

// HEADER section of the DNS message
typedef struct header_section {
    uint16_t            id;
    uint16_t            qd_count;
    uint16_t            an_count;
    uint16_t            ns_count;
    uint16_t            ar_count;
    uint8_t             qr_to_rd;    // QR, Opcode, AA, TC, RD
    uint8_t             ra_to_rcode; // RA, Z, RCODE
}       DNS_header;

// Label Structure
typedef struct dns_label {
    uint8_t*            oct_str;
    uint8_t             oct_len;
}       DNS_question_label;

// QUESTION section of the DNS message
typedef struct question_section {
    DNS_question_label* qname;
    uint16_t            qtype;
    uint16_t            qclass;
}       DNS_question;

// RESOURCE RECORD format - answer, authority, additional 
typedef struct dns_rr {
    uint8_t*            name;
    uint8_t*            rdata;
    uint16_t            type;
    uint16_t            class;
    uint32_t            ttl;
    uint16_t            rdlength;
}       DNS_rrecord;

// DNS message
typedef struct dns_msg {
    DNS_header          header;
    DNS_question        question;
    DNS_rrecord         answer;
    DNS_rrecord         author;
    DNS_rrecord         additional;
}       DNS_message;

#endif
