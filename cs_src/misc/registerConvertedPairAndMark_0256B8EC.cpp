#include "paintsplash.h"
#include "g_globals.h"

static u32 registerConvertedPairAndMark_0256B8EC(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0256B8EC, u32, first, second);
    u32 firstConverted = gabi::call<u32>(0x0226DBCCu, first);
    u32 secondConverted = gabi::call<u32>(0x0226DBCCu, second);
    gabi::call<void>(0x022EB7B8u, firstConverted, secondConverted);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    return manager;
}

VERIFY(0x0256B8EC, registerConvertedPairAndMark_0256B8EC);
