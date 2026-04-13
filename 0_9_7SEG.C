/*****************************************
*     MDE-Win8086 EXPERIMENT PROGRAM     *
*     FILENAME  : FND.C
*     PROCESSOR : I8086
*     8255 TEST
*****************************************/
#include	"mde8086.h"

int     data[11] = { 0xA4 };

void    wait(long del)
{
        while( del-- );
}

void    main(void)
{
    int     *data1;

    outportb( PPI1_CR, 0x80 );
    outportb( PPI1_B, 0xf0 );
    outportb( PPI1_C, 0x00 );

    do {
        data1 = data;

        while( *data1 != 0x00 ){
                outportb( PPI1_A, *data1 );
                wait(30000);
                data1++;
        }
    }while(1);
}

