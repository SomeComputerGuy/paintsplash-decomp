#include "paintsplash.h"
#include "Class_023212B0.h"

static s32 func_023212B0(Class_023212B0* arg0)
{
    PAINTSPLASH_FUNC(0x023212B0, s32, arg0);
    return (s32)arg0->field_0xC84.get();
}

VERIFY(0x023212B0, func_023212B0);
