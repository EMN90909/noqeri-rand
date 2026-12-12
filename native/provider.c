/* SPDX-License-Identifier: Apache-2.0 */
#include <openssl/rand.h>
#include <openssl/crypto.h>
#include <stdint.h>
#include <stddef.h>
#include <limits.h>
intptr_t nq_rand_os_fill(void *out,size_t n){
    if((!out&&n)||n>INTPTR_MAX)return -1;
    size_t pos=0;
    while(pos<n){
        int count=n-pos>INT_MAX?INT_MAX:(int)(n-pos);
        if(RAND_bytes((unsigned char*)out+pos,count)!=1){OPENSSL_cleanse(out,n);return -2;}
        pos+=(size_t)count;
    }
    return (intptr_t)n;
}
