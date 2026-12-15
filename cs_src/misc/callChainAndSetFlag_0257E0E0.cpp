#include "paintsplash.h"

struct FlagObj0257E0E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj0257E0E0, mField0x14, 0x14);
struct GlobalPtr0257E0E0 {
    be<u32> mPtr;
};

static void callChainAndSetFlag_0257E0E0()
{
    PAINTSPLASH_FUNC(0x0257E0E0, void);
    u32 firstResult = gabi::call<u32>(0x02323844, gabi::at<GlobalPtr0257E0E0>((0x100B5EF0u & ~3u))->mPtr.get());
    gabi::call<void>(0x0231BDC0, firstResult);
    auto* flagObj = gabi::call<FlagObj0257E0E0*>(0x0211CF98, gabi::at<GlobalPtr0257E0E0>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x0257E0E0, callChainAndSetFlag_0257E0E0);
