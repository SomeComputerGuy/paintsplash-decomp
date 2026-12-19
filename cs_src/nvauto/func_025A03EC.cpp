#include "paintsplash.h"
#include "Class_025A03EC.h"

static s32 func_025A03EC(Class_025A03EC* arg0)
{
    PAINTSPLASH_FUNC(0x025A03EC, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x025A03EC, func_025A03EC);
