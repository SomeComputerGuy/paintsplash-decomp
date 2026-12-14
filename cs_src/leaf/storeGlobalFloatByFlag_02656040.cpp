#include "paintsplash.h"

static void storeGlobalFloatByFlag_02656040(u32 unused, s32 flag)
{
    PAINTSPLASH_FUNC(0x02656040, void, unused, flag);
    if (flag == 0) {
        gabi::store<f32>(gabi::load<u32>(0x100B5EC8u) + 0x128u, gabi::load<f32>(0x10094C90u));
    } else {
        gabi::store<f32>(gabi::load<u32>(0x100B5EC8u) + 0x128u, gabi::load<f32>(0x10094C8Cu));
    }
}

VERIFY(0x02656040, storeGlobalFloatByFlag_02656040);
