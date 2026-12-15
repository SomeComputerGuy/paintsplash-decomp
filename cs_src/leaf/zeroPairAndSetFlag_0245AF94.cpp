#include "paintsplash.h"

struct ZeroPair_0245AF94 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(ZeroPair_0245AF94, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(ZeroPair_0245AF94, mSecond0x4, 0x4);

struct FlaggedObject_0245AF94 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_0245AF94, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_0245AF94()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_0245AF94>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 zeroPairAndFlag_0245AF94(u32 out)
{
    gabi::at<ZeroPair_0245AF94>(out)->mFirst0x0 = 0u, gabi::at<ZeroPair_0245AF94>(out)->mSecond0x4 = 0u;
    return setFlagOnGlobal_0245AF94();
}

static u32 zeroPairAndSetFlag_0245AF94(u32 out)
{
    PAINTSPLASH_FUNC(0x0245AF94, u32, out);
    return zeroPairAndFlag_0245AF94(out);
}

VERIFY(0x0245AF94, zeroPairAndSetFlag_0245AF94);
