#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder024ADF5C {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder024ADF5C, mField0x14, 0x14);

static void call022E10E4AndMark_024ADF5C()
{
    PAINTSPLASH_FUNC(0x024ADF5C, void);
    gabi::call<void>(0x022E10E4u, 1u); auto* holder = gabi::call<MarkedGlobalHolder024ADF5C*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u;
}

VERIFY(0x024ADF5C, call022E10E4AndMark_024ADF5C);
