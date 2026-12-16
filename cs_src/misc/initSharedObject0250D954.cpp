#include "paintsplash.h"

struct GlobalSlot0250D954At5F3C {
    be<u32> mPtr;
};

struct FlaggedObject0250D954 {
    u8 _pad0x00[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(GlobalSlot0250D954At5F3C, mPtr, 0x0);
PAINTSPLASH_SIZE(GlobalSlot0250D954At5F3C, 0x4);
PAINTSPLASH_OFFSET(FlaggedObject0250D954, mFlag0x14, 0x14);
PAINTSPLASH_SIZE(FlaggedObject0250D954, 0x18);

static u32 initSharedObject0250D954(u32 arg, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x0250D954, u32, arg, secondArg);
    u32 result = gabi::call<u32>(0x0211E564, arg);
    gabi::call<void>(0x0224B5A0, result, secondArg);
    u32 slot5F3C = gabi::at<GlobalSlot0250D954At5F3C>(0x100B5F3Cu)->mPtr.get();
    u32 flagged = gabi::call<u32>(0x0211CF98, slot5F3C);
    gabi::at<FlaggedObject0250D954>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x0250D954, initSharedObject0250D954);
