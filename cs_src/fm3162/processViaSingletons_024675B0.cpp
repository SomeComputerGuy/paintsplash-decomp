#include "paintsplash.h"

struct Singleton024675B0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024675B0, mRegistered0x14, 0x14);

static void processViaSingletons_024675B0(u8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x024675B0, void, self, arg4, arg5);
    u32 converted = gabi::call<u32>(0x0211E564, arg4);
    gabi::call<void>(0x02235254, gabi::load<u32>(0x100B5F64u), self, converted, arg5);
    Singleton024675B0* singleton = gabi::call<Singleton024675B0*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x024675B0, processViaSingletons_024675B0);
