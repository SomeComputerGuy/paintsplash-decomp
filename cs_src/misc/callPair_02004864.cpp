#include "paintsplash.h"

struct VTable02004864 {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
    u8 _pad0x20[0x4C];
    gfn mFunc0x6C;
};

struct Obj02004864 {
    gptr<VTable02004864> mVTable0x0;
};

PAINTSPLASH_OFFSET(VTable02004864, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(VTable02004864, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Obj02004864, mVTable0x0, 0x0);

static void callPair_02004864(Obj02004864* self)
{
    PAINTSPLASH_FUNC(0x02004864, void, self);
    u32 first = gabi::call_ptr<u32>(self->mVTable0x0->mFunc0x6C.get(), self, 0u);
    u32 second = gabi::call_ptr<u32>(self->mVTable0x0->mFunc0x1C.get(), self);
    gabi::call<void>(0x0200485C, second, first);
}

VERIFY(0x02004864, callPair_02004864);
