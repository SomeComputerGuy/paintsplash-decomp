#include "paintsplash.h"

struct FlagObj0257E4E4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagObj0257E4E4, mField0x14, 0x14);

static void callHandlersAndSetGlobalFlag_0257E4E4()
{
    PAINTSPLASH_FUNC(0x0257E4E4, void);
    u32 handler = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    FlagObj0257E4E4* flagObj = gabi::at<FlagObj0257E4E4>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    flagObj->mField0x14 = 1u;
    gabi::call<void>(0x02321A20, handler);
}

VERIFY(0x0257E4E4, callHandlersAndSetGlobalFlag_0257E4E4);
