#include "paintsplash.h"
#include "Class_0209983C.h"

static s32 func_0209983C(Class_0209983C* arg0)
{
    PAINTSPLASH_FUNC(0x0209983C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0209983C, func_0209983C);
