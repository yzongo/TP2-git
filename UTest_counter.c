#include "counter.h"

#include <stdio.h>

#include <stdarg.h>
#include <stddef.h>
#include <setjmp.h>
#include <cmocka.h>

#include <time.h>
#include <stdlib.h>




static int setup_zero(void **state){ 
        
    counter*c  = alloc_counter(); 
    init_counter(c); 
    *state = c; 
    
    return 0; 
    

}

static void test_increment(void **state){ 
   
        counter * c = alloc_counter(); 
        inc_counter(c);
        assert_int_equal(get_counter(c), 1);  // important quand on effecteur des tests 
    

}

static int teardown(void **state){ 
    free_counter(*state); 
    return 0;  

}


int __wrap_rand(void){ 
    counter * c = alloc_counter(c); 
    set_counter_rand(c); 

    return mock_type(counter); 


} 

static void test__wrap_rand(void){ 
 
    assert_non_null(); 

    will_return(__wrap_rand, 42); 
    will_return(__wrap_rand, 51); 
}
     
   


int main(void)
{

    const struct CMUnitTest tests_counter[]=
    {
        cmocka_unit_test_setup_teardown(test_increment, setup_zero, teardown),         
        
    };
    return cmocka_run_group_tests_name("Test countermodule",tests_counter,NULL,NULL);

    
}
