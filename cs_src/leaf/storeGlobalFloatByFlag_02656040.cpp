#include "paintsplash.h"
#include "g_globals.h"

static void storeGlobalFloatByFlag_02656040(u32 unused, s32 flag)
{
    PAINTSPLASH_FUNC(0x02656040, void, unused, flag);
    if (flag == 0) {
        gabi::store<f32>(g_100B5EC8.get() + 0x128u, g_10094C90.get());
    } else {
        gabi::store<f32>(g_100B5EC8.get() + 0x128u, g_10094C8C.get());
    }
}

VERIFY(0x02656040, storeGlobalFloatByFlag_02656040);
