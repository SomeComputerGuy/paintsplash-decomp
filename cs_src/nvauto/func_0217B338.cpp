#include "paintsplash.h"

static void func_0217B338(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217B338, void, arg0);
    f32 temp_f0;

    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
        gabi::call<void>(0x0217B0F0, arg0);
        temp_f0 = gabi::load<f32>(0x1001D1C0u);
        gabi::store<s32>(arg0 + 0x248, 0); gabi::store<f32>(arg0 + 0x244, temp_f0); gabi::store<f32>(arg0 + 0x254, temp_f0); gabi::store<f32>(arg0 + 0x240, temp_f0); gabi::store<s8>(arg0 + 0x24C, (s8)0); gabi::store<f32>(arg0 + 0x250, temp_f0);
    }
}

VERIFY(0x0217B338, func_0217B338);
