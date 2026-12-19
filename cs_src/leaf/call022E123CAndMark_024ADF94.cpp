#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder024ADF94 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder024ADF94, mField0x14, 0x14);

static void call022E123CAndMark_024ADF94()
{
    PAINTSPLASH_FUNC(0x024ADF94, void);
    gabi::call<void>(0x022E123Cu, 1u); auto* holder = gabi::call<MarkedGlobalHolder024ADF94*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u;
}

VERIFY(0x024ADF94, call022E123CAndMark_024ADF94);
