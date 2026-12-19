#include "paintsplash.h"
#include "Class_0226846C.h"

static s32 func_0226846C(Class_0226846C* arg0)
{
    PAINTSPLASH_FUNC(0x0226846C, s32, arg0);
    return (s32)arg0->field_0x950.get();
}

VERIFY(0x0226846C, func_0226846C);
