#include "paintsplash.h"
#include "g_globals.h"

static void func_0218988C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0218988C, void, arg0, arg1, arg2);
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = g_1001DCA0.get();
    if (arg2 != 0) {
        gabi::call<void>(0x02633A30, arg0 + 0x288, 0x1001F0E4, 0x1001F0DC, 0x1001F0F4, (s32)g_10092A74.get(), 0, 0, -1, temp_f31);
        gabi::call<void>(0x02634568, arg0 + 0x288, 0x1001F104, 0x1001F0DC, 0x1001F110, g_1001F0D8.get());
        return;
    }
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, arg0 + 0x288, 0, 0x1001F0E4, 0x1001F0DC, (s32)g_10092A74.get(), 0, 0, 0, temp_f31);
        gabi::call<void>(0x02634568, arg0 + 0x288, 0x1001F104, 0x1001F0DC, 0, g_1001F0D8.get());
        return;
    }
    temp_r3 = gabi::call<s32>(0x0220330C, arg1);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02633A30, arg0 + 0x288, 0x1001F0E4, 0x1001F0DC, gabi::load<s32>(temp_r3 + 0x24), (s32)g_10092A74.get(), 0, 0, -1, temp_f31);
        gabi::call<void>(0x02634568, arg0 + 0x288, 0x1001F104, 0x1001F0DC, gabi::load<s32>(temp_r3 + 0x2C), g_1001F0D8.get());
    }
}

VERIFY(0x0218988C, func_0218988C);
