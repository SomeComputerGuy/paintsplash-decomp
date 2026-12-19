#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject_024C427C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_024C427C, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_024C427C()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_024C427C>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 getGlobalFlagBit_024C427C()
{
    PAINTSPLASH_FUNC(0x024C427C, u32);
    u32 context = gabi::call<u32>(0x0218860C, g_100B5F44.get());
    u32 word = gabi::load<u32>(gabi::load<u32>(context + 0x34u) + 0x54u);
    u32 bit = (word >> 7u) & 1u;
    return (setFlagOnGlobal_024C427C(), bit);
}

VERIFY(0x024C427C, getGlobalFlagBit_024C427C);
