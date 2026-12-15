#include "paintsplash.h"

struct Singleton024B33A8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024B33A8, mRegistered0x14, 0x14);

static u32 getField024B4964()
{
    PAINTSPLASH_FUNC(0x024B4964, u32);
    u32 obj = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7Cu) + 0x1Cu);
    u32 inner = gabi::load<u32>(gabi::load<u32>(obj + 0x5Cu)), result = 0;
    if (inner != 0) {
        result = gabi::load<u32>(inner + 0x3Cu);
    }
    Singleton024B33A8* singleton = gabi::call<Singleton024B33A8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1;
    return result;
}

VERIFY(0x024B4964, getField024B4964);
