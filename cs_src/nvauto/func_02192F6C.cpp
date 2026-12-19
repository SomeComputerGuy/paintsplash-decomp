#include "paintsplash.h"
#include "Class_02192F6C.h"

static s32 func_02192F6C(Class_02192F6C* arg0)
{
    PAINTSPLASH_FUNC(0x02192F6C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02192F6C, func_02192F6C);
