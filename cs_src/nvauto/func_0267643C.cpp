#include "paintsplash.h"
#include "Class_0267638C.h"

static s32 func_0267643C(Class_0267638C* arg0)
{
    PAINTSPLASH_FUNC(0x0267643C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0267643C, func_0267643C);
