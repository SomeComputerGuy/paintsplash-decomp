#include "paintsplash.h"

struct Singleton024B33A8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024B33A8, mRegistered0x14, 0x14);

static void enableFlag024B33A8()
{
    PAINTSPLASH_FUNC(0x024B33A8, void);
    u32 holder = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7Cu);
    u32 obj = gabi::load<u32>(holder + 0x24u);
    if (obj != 0) {
        u32 result = gabi::call<u32>(0x02375E90, obj, 0x10058A58u);
        if (result != 0) {
            gabi::store<u8>(result + 8u, 1);
        }
    }
    Singleton024B33A8* singleton = gabi::call<Singleton024B33A8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1;
}

VERIFY(0x024B33A8, enableFlag024B33A8);
