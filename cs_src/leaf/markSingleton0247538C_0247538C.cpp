#include "paintsplash.h"

struct SingletonMark0247538C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};


struct GlobalsStore0247538C {
    u8 _pad0x5F3C[0x5F3C];
    be<u32> mSingletonPtr0x5F3C;
    be<u32> mField0x5F40;
    u8 _pad0x5F44[0x10];
    be<u32> mField0x5F54;
    be<u32> mField0x5F58;
};

PAINTSPLASH_OFFSET(GlobalsStore0247538C, mSingletonPtr0x5F3C, 0x5F3C);
PAINTSPLASH_OFFSET(GlobalsStore0247538C, mField0x5F54, 0x5F54);
PAINTSPLASH_OFFSET(GlobalsStore0247538C, mField0x5F58, 0x5F58);

PAINTSPLASH_OFFSET(SingletonMark0247538C, mField0x14, 0x14);

static u32 markSingleton0247538C()
{
    PAINTSPLASH_FUNC(0x0247538C, u32);
    SingletonMark0247538C* singleton = gabi::call<SingletonMark0247538C*>(0x0211CF98, gabi::at<GlobalsStore0247538C>(0x100B0000u)->mSingletonPtr0x5F3C.get());
    singleton->mField0x14 = 1u;
    return gabi::load<u32>(gabi::at<GlobalsStore0247538C>(0x100B0000u)->mField0x5F54.get() + 0xF4u);
}

VERIFY(0x0247538C, markSingleton0247538C);
