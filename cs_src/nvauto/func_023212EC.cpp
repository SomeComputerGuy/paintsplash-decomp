#include "paintsplash.h"
#include "Class_023212EC.h"

static s32 func_023212EC(Class_023212EC* arg0)
{
    PAINTSPLASH_FUNC(0x023212EC, s32, arg0);
    return (s32)arg0->field_0xB28.get();
}

VERIFY(0x023212EC, func_023212EC);
