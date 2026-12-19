#include "paintsplash.h"
#include "Class_1004027C.h"

static s32 func_023BDFB8(Class_1004027C* arg0)
{
    PAINTSPLASH_FUNC(0x023BDFB8, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x023BDFB8, func_023BDFB8);
