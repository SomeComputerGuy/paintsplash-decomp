#include "paintsplash.h"
#include "Class_10087CA4.h"

static s32 func_025BFC24(Class_10087CA4* arg0)
{
    PAINTSPLASH_FUNC(0x025BFC24, s32, arg0);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x8.get();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return 0x10087C2C;
}

VERIFY(0x025BFC24, func_025BFC24);
