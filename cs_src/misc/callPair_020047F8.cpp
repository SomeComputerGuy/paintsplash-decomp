#include "paintsplash.h"

struct VTable020047F8 {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
    u8 _pad0x20[0x4C];
    gfn mFunc0x6C;
};

struct Obj020047F8 {
    gptr<VTable020047F8> mVTable0x0;
};

PAINTSPLASH_OFFSET(VTable020047F8, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(VTable020047F8, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Obj020047F8, mVTable0x0, 0x0);

static void callPair_020047F8(Obj020047F8* self)
{
    PAINTSPLASH_FUNC(0x020047F8, void, self);
    u32 first = gabi::call_ptr<u32>(self->mVTable0x0->mFunc0x6C.get(), self, 0u);
    u32 second = gabi::call_ptr<u32>(self->mVTable0x0->mFunc0x1C.get(), self);
    gabi::call<void>(0x020047F0, second, first);
}

VERIFY(0x020047F8, callPair_020047F8);
