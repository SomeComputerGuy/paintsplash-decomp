#include "paintsplash.h"
#include "Class_100876C8.h"

static s32 func_025A8A84(Class_100876C8* arg0)
{
    PAINTSPLASH_FUNC(0x025A8A84, s32, arg0);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x8.get();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return 0x10087660;
}

VERIFY(0x025A8A84, func_025A8A84);
