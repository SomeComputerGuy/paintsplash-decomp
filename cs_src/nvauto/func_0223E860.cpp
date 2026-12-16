#include "paintsplash.h"

static void func_0223E860(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0223E860, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x1AC) != 0) {
        gabi::call<s32>(0x0235CFB0, gabi::load<s32>(arg0 + 0x16C), gabi::load<f32>(0x10028C0Cu));
        gabi::store<u8>(arg0 + 0x1AC, 0u);
    }
}

VERIFY(0x0223E860, func_0223E860);
