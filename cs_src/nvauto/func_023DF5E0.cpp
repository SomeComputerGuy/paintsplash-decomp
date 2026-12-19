#include "paintsplash.h"
#include "g_globals.h"

static void func_023DF5E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DF5E0, void, arg0);
    if (gabi::load<s32>(0x48B450 + arg0) != 0 && (s32)gabi::load<u8>(0x48A91D + arg0) != 0) {
        gabi::store<f32>(arg0 + 0x48A880 + 0x98, g_100B57F8.get());
    }
}

VERIFY(0x023DF5E0, func_023DF5E0);
