#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder024C0CEC {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder024C0CEC, mField0x14, 0x14);

static void call0211E564Then025A4300AndMark_024C0CEC(u8* self)
{
    PAINTSPLASH_FUNC(0x024C0CEC, void, self);
    u32 result = gabi::call<u32>(0x0211E564u, self);
    gabi::call<void>(0x025A4300u, result); auto* holder = gabi::call<MarkedGlobalHolder024C0CEC*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u;
}

VERIFY(0x024C0CEC, call0211E564Then025A4300AndMark_024C0CEC);
