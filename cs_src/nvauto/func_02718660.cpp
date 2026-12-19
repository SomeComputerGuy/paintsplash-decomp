#include "paintsplash.h"
#include "Class_027186AC.h"

static s32 func_02718660(Class_027186AC* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02718660, s32, arg0, arg1, arg2);
    if ((s32)arg0->field_0x8.get() != 0) {
        if (arg2 == 0) {
            return -0x98967C;
        }
        if ((u32)arg1 <= 0xC) {
            gabi::store<s32>(arg2, gabi::load<s32>(arg1 * 4 + 0x100B0000 + -0x24C));
            return 0;
        }
        return -1;
    }
    return -1;
}

VERIFY(0x02718660, func_02718660);
