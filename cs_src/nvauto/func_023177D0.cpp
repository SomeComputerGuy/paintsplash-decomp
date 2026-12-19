#include "paintsplash.h"
#include "Class_023191F0.h"

static s32 func_023177D0(Class_023191F0* arg0)
{
    PAINTSPLASH_FUNC(0x023177D0, s32, arg0);
    return (s32)arg0->field_0x1040.get();
}

VERIFY(0x023177D0, func_023177D0);
