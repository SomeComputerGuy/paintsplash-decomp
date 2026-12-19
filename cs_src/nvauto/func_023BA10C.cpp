#include "paintsplash.h"
#include "Class_023BA10C.h"

static u16 func_023BA10C(Class_023BA10C* arg0)
{
    PAINTSPLASH_FUNC(0x023BA10C, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x023BA10C, func_023BA10C);
