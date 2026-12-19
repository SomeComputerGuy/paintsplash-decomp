#include "paintsplash.h"
#include "Class_020A466C.h"

static s32 func_020A466C(Class_020A466C* arg0)
{
    PAINTSPLASH_FUNC(0x020A466C, s32, arg0);
    return (s32)arg0->field_0x10.get();
}

VERIFY(0x020A466C, func_020A466C);
