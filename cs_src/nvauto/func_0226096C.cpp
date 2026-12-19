#include "paintsplash.h"
#include "Class_0226096C.h"

static s32 func_0226096C(Class_0226096C* arg0)
{
    PAINTSPLASH_FUNC(0x0226096C, s32, arg0);
    return (s32)arg0->field_0x560.get();
}

VERIFY(0x0226096C, func_0226096C);
