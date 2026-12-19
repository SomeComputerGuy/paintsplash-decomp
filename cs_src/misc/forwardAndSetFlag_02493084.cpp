#include "paintsplash.h"
#include "g_globals.h"

struct ContextHolder02493084 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};

struct SecondHolder02493084 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

struct FlaggedHolder02493084 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(ContextHolder02493084, mField0x88, 0x88);
PAINTSPLASH_OFFSET(SecondHolder02493084, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FlaggedHolder02493084, mFlag0x14, 0x14);

static void forwardAndSetFlag02493084(u32 argument3, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x02493084, void, argument3, argument4, argument5);
    ContextHolder02493084* context = gabi::at<ContextHolder02493084>(g_100B5F40.get());
    SecondHolder02493084* second = gabi::at<SecondHolder02493084>(context->mField0x88);
    gabi::call<void>(0x02122584, (u32)second->mField0x2C, argument3, argument4, argument5);
    FlaggedHolder02493084* flagged = gabi::at<FlaggedHolder02493084>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    flagged->mFlag0x14 = 1;
}

VERIFY(0x02493084, forwardAndSetFlag02493084);
