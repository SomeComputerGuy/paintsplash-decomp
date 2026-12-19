#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder024F5A38 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder024F5A38, mField0x14, 0x14);

static void storeTwoFloatsAndMark_024F5A38(u32 firstAddress, u32 secondAddress, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x024F5A38, void, firstAddress, secondAddress, first, second);
    gabi::store<f32>(firstAddress, first); gabi::store<f32>(secondAddress, second); auto* holder = gabi::call<MarkedGlobalHolder024F5A38*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u;
}

VERIFY(0x024F5A38, storeTwoFloatsAndMark_024F5A38);
