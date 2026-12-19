#include "paintsplash.h"
#include "Class_0245B9D4.h"

static s32 func_0211E630(Class_0245B9D4* arg0)
{
    PAINTSPLASH_FUNC(0x0211E630, s32, arg0);
    return (s32)arg0->field_0x18.get();
}

VERIFY(0x0211E630, func_0211E630);
