#include "paintsplash.h"
#include "Class_0226542C.h"

static s32 func_0226542C(Class_0226542C* arg0)
{
    PAINTSPLASH_FUNC(0x0226542C, s32, arg0);
    return (s32)arg0->field_0x38C.get();
}

VERIFY(0x0226542C, func_0226542C);
