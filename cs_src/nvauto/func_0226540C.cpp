#include "paintsplash.h"
#include "Class_0226540C.h"

static s32 func_0226540C(Class_0226540C* arg0)
{
    PAINTSPLASH_FUNC(0x0226540C, s32, arg0);
    return (s32)arg0->field_0x384.get();
}

VERIFY(0x0226540C, func_0226540C);
