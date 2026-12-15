#include "paintsplash.h"

struct FlagObj02544EEC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj02544EEC, mField0x14, 0x14);
struct GlobalPtr02544EEC {
    be<u32> mPtr;
};

PAINTSPLASH_OPAQUE(Self02544EEC);
static void callChainAndSetFlag_02544EEC(Self02544EEC* self)
{
    PAINTSPLASH_FUNC(0x02544EEC, void, self);
    u32 result = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x023E0D58, gabi::at<GlobalPtr02544EEC>((0x100B5EE8u & ~3u))->mPtr.get(), result);
    auto* flagObj = gabi::call<FlagObj02544EEC*>(0x0211CF98, gabi::at<GlobalPtr02544EEC>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = 1u;
}
VERIFY(0x02544EEC, callChainAndSetFlag_02544EEC);
