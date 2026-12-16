#include "paintsplash.h"

struct Singleton0245ABBC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0245ABBC, mRegistered0x14, 0x14);

static void setFlagAndRegister_0245ABBC()
{
    PAINTSPLASH_FUNC(0x0245ABBC, void);
    Singleton0245ABBC* singleton = gabi::call<Singleton0245ABBC*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::call<void>(0x02116020u, singleton, 0u);
    Singleton0245ABBC* registered = gabi::call<Singleton0245ABBC*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
}

VERIFY(0x0245ABBC, setFlagAndRegister_0245ABBC);
