#include "paintsplash.h"
#include "Class_023205EC.h"

static s32 func_023205EC(Class_023205EC* arg0)
{
    PAINTSPLASH_FUNC(0x023205EC, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x023205EC, func_023205EC);
