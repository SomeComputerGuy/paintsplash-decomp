#include "paintsplash.h"

static void func_0240CBEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0240CBEC, void, arg0);
    if (gabi::load<f32>(arg0 + 0x378) != gabi::load<f32>(0x10043948u)) {
        gabi::store<u8>(arg0 + 0x376, 1u);
    }
    if (gabi::call<s32>(0x0240A584, arg0) == 0 && (s32)gabi::load<u8>(arg0 + 0x376) != 0) {
        gabi::call<s32>(0x0240A610, arg0);
    }
}

VERIFY(0x0240CBEC, func_0240CBEC);
