#include "paintsplash.h"

struct Owner0229D8CC {
    u8 _pad0x1[1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Owner0229D8CC, mField0x1, 1);

static void initOwnerWithGlobals_0229D8CC(Owner0229D8CC* self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x0229D8CC, void, self, arg, value);
    f32 saved = gabi::load<f32>(0x1002BD24u); self->mField0x1 = 0u;
    u32 created = gabi::call<u32>(0x0229D114);
    gabi::call<void>(0x0223E68C, created, 11u, gabi::load<f32>(0x1002BD64u), saved);
    gabi::call<void>(0x0229D170, self, arg, saved);
}

VERIFY(0x0229D8CC, initOwnerWithGlobals_0229D8CC);
