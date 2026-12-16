#include "paintsplash.h"

struct Singleton0245AB74 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0245AB74, mRegistered0x14, 0x14);

static void setFlagAndRegister_0245AB74()
{
    PAINTSPLASH_FUNC(0x0245AB74, void);
    Singleton0245AB74* singleton = gabi::call<Singleton0245AB74*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::call<void>(0x02116020u, singleton, 1u);
    Singleton0245AB74* registered = gabi::call<Singleton0245AB74*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    registered->mRegistered0x14 = 1u;
}

VERIFY(0x0245AB74, setFlagAndRegister_0245AB74);
