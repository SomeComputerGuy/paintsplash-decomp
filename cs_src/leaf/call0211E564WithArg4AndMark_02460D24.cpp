#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder02460D24 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder02460D24, mField0x14, 0x14);

static void call0211E564WithArg4AndMark_02460D24(u32 unused, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02460D24, void, unused, arg4);
    gabi::call<void>(0x0211E564u, arg4); auto* holder = gabi::call<MarkedGlobalHolder02460D24*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u;
}

VERIFY(0x02460D24, call0211E564WithArg4AndMark_02460D24);
