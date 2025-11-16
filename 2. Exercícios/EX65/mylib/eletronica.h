#ifndef ELETRONICA_H_INCLUDED
#define ELETRONICA_H_INCLUDED

float calc_led(float t_entrada)
{
    return( (t_entrada - 1.70) / 0.02);
}

#endif // ELETRONICA_H_INCLUDED
