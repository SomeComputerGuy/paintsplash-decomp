#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder024D38BC {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder024D38BC, mField0x14, 0x14);

static void call02414A40Then021348B0AndMark_024D38BC(u8* self)
{
    PAINTSPLASH_FUNC(0x024D38BC, void, self);
    u32 result = gabi::call<u32>(0x02414A40u, self);
    gabi::call<void>(0x021348B0u, result); auto* holder = gabi::call<MarkedGlobalHolder024D38BC*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u;
}

VERIFY(0x024D38BC, call02414A40Then021348B0AndMark_024D38BC);
