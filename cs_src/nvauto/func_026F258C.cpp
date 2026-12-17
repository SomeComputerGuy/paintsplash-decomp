#include "paintsplash.h"

static void func_026F258C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026F258C, void, arg0, arg1, arg2);
    if ((s32)gabi::load<u8>(arg0 + 0x24) != 0) {
        if ((u32)arg1 >= 1) {
            if ((u32)arg1 != 1) {
                return;
            }
            gabi::store<f32>(arg0 + 0x1A4, gabi::load<f32>(arg0 + 0x1A4) + (f32)(f64)arg2);
        } else {
            gabi::store<s32>(arg0 + 0x1A0, gabi::load<s32>(arg0 + 0x1A0) + arg2);
        }
    }
}

VERIFY(0x026F258C, func_026F258C);
