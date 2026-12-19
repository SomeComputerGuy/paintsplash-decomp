#include "paintsplash.h"
#include "Class_023930F4.h"

static u8 func_023930F4(Class_023930F4* arg0)
{
    PAINTSPLASH_FUNC(0x023930F4, u8, arg0);
    return arg0->field_0x2A.get();
}

VERIFY(0x023930F4, func_023930F4);
