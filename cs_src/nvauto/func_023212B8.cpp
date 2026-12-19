#include "paintsplash.h"
#include "Class_023212B8.h"

static s32 func_023212B8(Class_023212B8* arg0)
{
    PAINTSPLASH_FUNC(0x023212B8, s32, arg0);
    return (s32)arg0->field_0xC88.get();
}

VERIFY(0x023212B8, func_023212B8);
