#include "paintsplash.h"
#include "Class_023BA58C.h"

static u16 func_023BA58C(Class_023BA58C* arg0)
{
    PAINTSPLASH_FUNC(0x023BA58C, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x023BA58C, func_023BA58C);
