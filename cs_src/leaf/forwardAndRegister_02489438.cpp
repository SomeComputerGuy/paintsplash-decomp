#include "paintsplash.h"

struct Singleton02489438 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02489438, mRegistered0x14, 0x14);

static void forwardAndRegister_02489438(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02489438, void, first, second);
    gabi::call<void>(0x0212EAB0u, gabi::load<u32>(0x100B5F40u), first, second);
    Singleton02489438* singleton = gabi::call<Singleton02489438*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x02489438, forwardAndRegister_02489438);
