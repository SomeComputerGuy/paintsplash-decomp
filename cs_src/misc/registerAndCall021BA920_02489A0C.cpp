#include "paintsplash.h"

struct Singleton02489A0C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02489A0C, mRegistered0x14, 0x14);

static u32 registerAndCall021BA920_02489A0C()
{
    PAINTSPLASH_FUNC(0x02489A0C, u32);
    Singleton02489A0C* singleton = gabi::call<Singleton02489A0C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    {
        singleton->mRegistered0x14 = 1u;
    }
    u32 object = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x84u);
    return gabi::call<u32>(0x021BA920, object, 0u);
}

VERIFY(0x02489A0C, registerAndCall021BA920_02489A0C);
