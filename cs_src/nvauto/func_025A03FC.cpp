#include "paintsplash.h"
#include "Class_025A03FC.h"

static s32 func_025A03FC(Class_025A03FC* arg0)
{
    PAINTSPLASH_FUNC(0x025A03FC, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x025A03FC, func_025A03FC);
