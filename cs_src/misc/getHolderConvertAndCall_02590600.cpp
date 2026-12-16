#include "paintsplash.h"

struct Singleton02590600 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02590600, mRegistered0x14, 0x14);

static u32 getHolderConvertAndCall_02590600(u32 self)
{
    PAINTSPLASH_FUNC(0x02590600, u32, self);
    u32 holder = gabi::call<u32>(0x0265E8E0);
    Singleton02590600* singleton = gabi::call<Singleton02590600*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u; u32 converted = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x02657E90, holder, converted);
}

VERIFY(0x02590600, getHolderConvertAndCall_02590600);
