#include "paintsplash.h"
#include "Class_022AD7EC.h"

static s32 func_022AD7EC(Class_022AD7EC* arg0)
{
    PAINTSPLASH_FUNC(0x022AD7EC, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x022AD7EC, func_022AD7EC);
