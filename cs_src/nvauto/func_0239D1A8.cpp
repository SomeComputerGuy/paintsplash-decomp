#include "paintsplash.h"
#include "Class_1003EE20.h"

static s32 func_0239D1A8(Class_1003EE20* arg0)
{
    PAINTSPLASH_FUNC(0x0239D1A8, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x0239D1A8, func_0239D1A8);
