#include "paintsplash.h"
#include "Class_023212A8.h"

static s32 func_023212A8(Class_023212A8* arg0)
{
    PAINTSPLASH_FUNC(0x023212A8, s32, arg0);
    return (s32)arg0->field_0xC84.get();
}

VERIFY(0x023212A8, func_023212A8);
