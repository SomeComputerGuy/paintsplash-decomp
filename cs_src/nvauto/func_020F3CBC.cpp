#include "paintsplash.h"
#include "Class_020F3CBC.h"

static s32 func_020F3CBC(Class_020F3CBC* arg0)
{
    PAINTSPLASH_FUNC(0x020F3CBC, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F3CBC, func_020F3CBC);
