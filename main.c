#include "counter.h"


int main()
{
    counter c;
    init_counter(&c);
    dec_counter(&c);
    inc_counter(&c);
    dec_counter(&c);
    return 0;
}
