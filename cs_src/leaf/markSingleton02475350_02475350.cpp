#include "paintsplash.h"

struct SingletonMark02475350 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};


struct GlobalsStore02475350 {
    u8 _pad0x5F3C[0x5F3C];
    be<u32> mSingletonPtr0x5F3C;
    be<u32> mField0x5F40;
    u8 _pad0x5F44[0x10];
    be<u32> mField0x5F54;
    be<u32> mField0x5F58;
};

PAINTSPLASH_OFFSET(GlobalsStore02475350, mSingletonPtr0x5F3C, 0x5F3C);
PAINTSPLASH_OFFSET(GlobalsStore02475350, mField0x5F54, 0x5F54);
PAINTSPLASH_OFFSET(GlobalsStore02475350, mField0x5F58, 0x5F58);

PAINTSPLASH_OFFSET(SingletonMark02475350, mField0x14, 0x14);

static u32 markSingleton02475350()
{
    PAINTSPLASH_FUNC(0x02475350, u32);
    SingletonMark02475350* singleton = gabi::call<SingletonMark02475350*>(0x0211CF98, gabi::at<GlobalsStore02475350>(0x100B0000u)->mSingletonPtr0x5F3C.get());
    singleton->mField0x14 = 1u;
    return gabi::load<u32>(gabi::at<GlobalsStore02475350>(0x100B0000u)->mField0x5F54.get() + 0xF8u);
}

VERIFY(0x02475350, markSingleton02475350);
