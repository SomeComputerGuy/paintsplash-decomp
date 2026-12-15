#include "paintsplash.h"

struct Source02590FCC {
    be<u32> mField0x0;
};

struct Singleton02590FCC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02590FCC, mRegistered0x14, 0x14);

static void registerTwiceAndCall_02590FCC(Source02590FCC* source, u32 param)
{
    PAINTSPLASH_FUNC(0x02590FCC, void, source, param);
    u32 field = source->mField0x0.get();
    Singleton02590FCC* singleton = gabi::call<Singleton02590FCC*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    singleton->mRegistered0x14 = 1u;
    if (field != 0) {
        gabi::call<void>(0x026630E4, field, param);
    }
    Singleton02590FCC* again = gabi::call<Singleton02590FCC*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    again->mRegistered0x14 = 1u;
}

VERIFY(0x02590FCC, registerTwiceAndCall_02590FCC);
