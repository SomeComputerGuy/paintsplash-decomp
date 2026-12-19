#include "paintsplash.h"
#include "Class_0239A52C.h"

static s32 func_0239A52C(Class_0239A52C* arg0)
{
    PAINTSPLASH_FUNC(0x0239A52C, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x0239A52C, func_0239A52C);
