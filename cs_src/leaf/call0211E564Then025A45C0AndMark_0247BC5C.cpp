#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder0247BC5C {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder0247BC5C, mField0x14, 0x14);

static void call0211E564Then025A45C0AndMark_0247BC5C(u8* self)
{
    PAINTSPLASH_FUNC(0x0247BC5C, void, self);
    u32 result = gabi::call<u32>(0x0211E564u, self);
    gabi::call<void>(0x025A45C0u, result); auto* holder = gabi::call<MarkedGlobalHolder0247BC5C*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u;
}

VERIFY(0x0247BC5C, call0211E564Then025A45C0AndMark_0247BC5C);
