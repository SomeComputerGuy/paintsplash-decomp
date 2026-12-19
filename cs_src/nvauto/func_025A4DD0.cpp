#include "paintsplash.h"
#include "Class_10087438.h"

static s32 func_025A4DD0(Class_10087438* arg0)
{
    PAINTSPLASH_FUNC(0x025A4DD0, s32, arg0);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x8.get();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return 0x10087424;
}

VERIFY(0x025A4DD0, func_025A4DD0);
