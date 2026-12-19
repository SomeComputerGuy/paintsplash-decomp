#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024C9EC4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024C9EC4, mField0x14, 0x14);

struct FlagObject024C9EC4 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(FlagObject024C9EC4, mField0x120, 0x120);

static u32 getBit8OfField0x120_024C9EC4(u32 self)
{
    PAINTSPLASH_FUNC(0x024C9EC4, u32, self);
    u32 object = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    u32 field = gabi::at<FlagObject024C9EC4>(object)->mField0x120;
    Singleton024C9EC4* singleton = gabi::at<Singleton024C9EC4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    return (field >> 8) & 1u;
}

VERIFY(0x024C9EC4, getBit8OfField0x120_024C9EC4);
