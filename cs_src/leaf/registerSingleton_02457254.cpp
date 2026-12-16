#include "paintsplash.h"

struct Singleton02457254 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02457254, mRegistered0x14, 0x14);

static void registerSingleton_02457254()
{
    PAINTSPLASH_FUNC(0x02457254, void);
    Singleton02457254* singleton = gabi::call<Singleton02457254*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::call<void>(0x021EE62Cu, gabi::load<u32>(0x100B5F5Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x02457254, registerSingleton_02457254);
