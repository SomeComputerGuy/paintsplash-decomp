#include "paintsplash.h"

struct Singleton024B048C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Context024B048C {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(Singleton024B048C, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(Context024B048C, mField0x80, 0x80);

static void registerSingletonAndNotify_024B048C(u32 self, u32 param)
{
    PAINTSPLASH_FUNC(0x024B048C, void, self, param);
    if (param != 0) {
        Singleton024B048C* singleton = gabi::call<Singleton024B048C*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
        u32 field = gabi::load<u32>(gabi::load<u32>((0x100B5F40u & ~3u)) + 0x80u);
        u32 notifyResult = gabi::call<u32>(0x02159148, field, 0u);
        gabi::call<void>(0x021582B0, notifyResult, param, self, singleton);
    }
}

VERIFY(0x024B048C, registerSingletonAndNotify_024B048C);
