#include "paintsplash.h"
#include "Class_025D300C.h"

static s32 func_025D300C(Class_025D300C* arg0)
{
    PAINTSPLASH_FUNC(0x025D300C, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x025D300C, func_025D300C);
