#include "paintsplash.h"
#include "g_globals.h"

struct ContextHolder02492EEC {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};

struct SecondHolder02492EEC {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

struct FlaggedHolder02492EEC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(ContextHolder02492EEC, mField0x88, 0x88);
PAINTSPLASH_OFFSET(SecondHolder02492EEC, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FlaggedHolder02492EEC, mFlag0x14, 0x14);

static void forwardAndSetFlag02492EEC(u32 argument3, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x02492EEC, void, argument3, argument4, argument5);
    ContextHolder02492EEC* context = gabi::at<ContextHolder02492EEC>(g_100B5F40.get());
    SecondHolder02492EEC* second = gabi::at<SecondHolder02492EEC>(context->mField0x88);
    gabi::call<void>(0x0212176C, (u32)second->mField0x28, argument3, argument4, argument5);
    FlaggedHolder02492EEC* flagged = gabi::at<FlaggedHolder02492EEC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    flagged->mFlag0x14 = 1;
}

VERIFY(0x02492EEC, forwardAndSetFlag02492EEC);
