#include "paintsplash.h"

struct Vtbl022880F4 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Obj022880F4 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(Obj022880F4, mVtable0x0, 0x0);
PAINTSPLASH_OFFSET(Vtbl022880F4, mFunc0x14, 0x14);

static void forwardFloatsToVirtual022880F4(Obj022880F4* self, u32 argument, u32 extra)
{
    PAINTSPLASH_FUNC(0x022880F4, void, self, argument, extra);
    u32 vtable = self->mVtable0x0;
    f32 first = gabi::call<f32>(0x0226526C, extra);
    f32 second = gabi::call<f32>(0x02265134, extra);
    f32 third = gabi::call<f32>(0x0226527C, extra);
    u32 function = gabi::load<u32>(vtable + 0x14u);
    gabi::call_ptr<void>(function, self, argument, first, second, third);
}

VERIFY(0x022880F4, forwardFloatsToVirtual022880F4);
