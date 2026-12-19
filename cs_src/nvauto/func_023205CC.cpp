#include "paintsplash.h"
#include "Class_023205CC.h"

static s32 func_023205CC(Class_023205CC* arg0)
{
    PAINTSPLASH_FUNC(0x023205CC, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x023205CC, func_023205CC);
