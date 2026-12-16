#include "paintsplash.h"

struct FlaggedObject0256240C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0256240C, mField0x14, 0x14);

static void setGlobalFlag0256240C()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0256240C>(flaggedAddress)->mField0x14 = 1u;
}

static void dispatchGlobalLookups_0256240C(u32 unusedArgR3, u32 unusedArgR4)
{
    PAINTSPLASH_FUNC(0x0256240C, void, unusedArgR3, unusedArgR4);
    (void)unusedArgR3;
    (void)unusedArgR4;
    u32 firstResult = gabi::call<u32>(0x02385628, gabi::load<u32>(0x100B5EC8u), 0x1007ACD0u);
    u32 secondResult = gabi::call<u32>(0x02385628, gabi::load<u32>(0x100B5EC8u), 0x1007ACC0u);
    gabi::call<void>(0x02362EA8, secondResult, firstResult);
    setGlobalFlag0256240C();
}

VERIFY(0x0256240C, dispatchGlobalLookups_0256240C);
