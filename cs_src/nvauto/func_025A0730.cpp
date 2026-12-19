#include "paintsplash.h"
#include "Class_025A0730.h"

static s32 func_025A0730(Class_025A0730* arg0)
{
    PAINTSPLASH_FUNC(0x025A0730, s32, arg0);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x8.get();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return 0x10087054;
}

VERIFY(0x025A0730, func_025A0730);
