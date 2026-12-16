#include "paintsplash.h"

struct Out025E4018 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Out025E4018, mField0x0, 0);

static void initOutFromGlobal_025E4018(Out025E4018* out)
{
    PAINTSPLASH_FUNC(0x025E4018, void, out);
    out->mField0x0 = gabi::call<u32>(0x02384C20u, gabi::load<u32>(0x100B5EC8u), 0x1008A29Cu, 0u);
}

VERIFY(0x025E4018, initOutFromGlobal_025E4018);
