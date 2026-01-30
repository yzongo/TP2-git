/*! \file counter.c
*\brief Definitions for a counter structure
*/

#include "counter.h"
#include <stdlib.h>
#include <stdio.h>
#include <time.h>




/*!
\brief Allocate memory for a counter structure
\return counter * the address of the new counter
*/
counter * alloc_counter()
{
    counter * c = (counter *) malloc (sizeof(counter));
    return c;
}

/*!
\brief Free memory associated to a counter structure
\param[in] p_c the address of the  counter to be deleted
*/
void free_counter(counter * p_c)
{
    if(p_c !=NULL)
        free ((void *)p_c);
}

/*!
\brief Initialize a counter to 0
\param[in,out]  p_c the address of the  counter to be initialized
*/
void init_counter(counter * p_c)
{
    p_c->ms=0;
}

/*!
\brief Add 1 to a counter
\param[in,out]  p_c the address of the  counter to be incremented
*/
void inc_counter(counter * p_c)
{
    p_c->ms++;
}


/*!
\brief Substract 1 to a counter
\param[in,out]  p_c the address of the  counter to be decreased
*/
void dec_counter(counter * p_c)
{
    if(p_c->ms>=1)
        p_c->ms--;
    else
        fprintf(stderr, "Can not decrease the counter value\n");
}



/*!
\brief Get the counter value
\param[in,out]  p_c the address of the  counter
\return unsigned int the value of the counter, 0 if the pointer is NULL
*/
unsigned int get_counter(counter * p_c)
{
    if(NULL != p_c)
        return p_c->ms;
    else
        return 0;
}

/*!
\brief Set the counter value
\param[in,out]  p_c the address of the  counter
\param[in]  value the new desired value
*/
void set_counter(counter * p_c, unsigned int value)
{
    if(NULL != p_c)
        p_c->ms =  value;
}

/*!
\brief Set the counter to a random value
\param[in,out]  p_c the address of the  counter
*/
void set_counter_rand(counter * p_c)
{
    static int first =1;
    if(first)
    {
        first =0;
        srand(time(NULL));
    }
    if(NULL != p_c)
        p_c->ms =  rand();
}


