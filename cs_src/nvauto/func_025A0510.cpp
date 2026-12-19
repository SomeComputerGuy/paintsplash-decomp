#include "paintsplash.h"
#include "Class_025A0510.h"

static s32 func_025A0510(Class_025A0510* arg0)
{
    PAINTSPLASH_FUNC(0x025A0510, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x025A0510, func_025A0510);
