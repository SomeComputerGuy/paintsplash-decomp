#include "paintsplash.h"

static void func_022A07E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A07E0, void, arg0, arg1);
    if (gabi::call<s32>(0x02263F38, arg1, 0x1002C838) != 0) {
        gabi::store<s8>(arg0 + 0x19, (s8)1);
        gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(0x100B4B88u));
    }
    gabi::store<f32>(arg0 + 0x44, gabi::load<f32>(0x100B4BBCu));
}

VERIFY(0x022A07E0, func_022A07E0);
