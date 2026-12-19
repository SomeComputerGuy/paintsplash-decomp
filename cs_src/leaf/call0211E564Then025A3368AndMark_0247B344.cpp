#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder0247B344 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder0247B344, mField0x14, 0x14);

static void call0211E564Then025A3368AndMark_0247B344(u8* self)
{
    PAINTSPLASH_FUNC(0x0247B344, void, self);
    u32 result = gabi::call<u32>(0x0211E564u, self);
    gabi::call<void>(0x025A3368u, result); auto* holder = gabi::call<MarkedGlobalHolder0247B344*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u;
}

VERIFY(0x0247B344, call0211E564Then025A3368AndMark_0247B344);
