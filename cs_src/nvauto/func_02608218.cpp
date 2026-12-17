#include "paintsplash.h"

static void func_02608218(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02608218, void, arg0, arg1);
    if ((u32)arg1 != gabi::load<u32>(arg0 + 0x10C)) {
        if (arg1 == 0) {
            gabi::call<s32>(0x02631F64, arg0 + 0x10, 0x1008DB2C, 0, 0, 0);
        } else if (arg1 == 2) {
            gabi::call<s32>(0x02631F64, arg0 + 0x10, 0x1008DB28, 0, 0, 0);
        }
        gabi::store<u32>(arg0 + 0x10C, (u32)arg1);
        gabi::store<f32>(arg0 + 0x110, gabi::load<f32>(0x1008D0F8u));
    }
}

VERIFY(0x02608218, func_02608218);
