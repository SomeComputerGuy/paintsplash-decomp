#include "paintsplash.h"

struct Singleton024B33A8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024B33A8, mRegistered0x14, 0x14);

static void updateGlobal024C0D24()
{
    PAINTSPLASH_FUNC(0x024C0D24, void);
    f32 value = gabi::load<f32>(0x1005B0E0u);
    gabi::call<void>(0x025A43B4, value);
    gabi::call<void>(0x025A4400, value);
    gabi::call<void>(0x025A4314);
    Singleton024B33A8* singleton = gabi::call<Singleton024B33A8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1;
}

VERIFY(0x024C0D24, updateGlobal024C0D24);
