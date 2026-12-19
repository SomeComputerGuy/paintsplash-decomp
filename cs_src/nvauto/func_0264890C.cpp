#include "paintsplash.h"
#include "Class_0264890C.h"

static s32 func_0264890C(Class_0264890C* arg0)
{
    PAINTSPLASH_FUNC(0x0264890C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0264890C, func_0264890C);
