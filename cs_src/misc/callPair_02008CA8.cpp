#include "paintsplash.h"

struct VTable02008CA8 {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
    u8 _pad0x20[0x4C];
    gfn mFunc0x6C;
};

struct Obj02008CA8 {
    gptr<VTable02008CA8> mVTable0x0;
};

PAINTSPLASH_OFFSET(VTable02008CA8, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(VTable02008CA8, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Obj02008CA8, mVTable0x0, 0x0);

static void callPair_02008CA8(Obj02008CA8* self)
{
    PAINTSPLASH_FUNC(0x02008CA8, void, self);
    u32 first = gabi::call_ptr<u32>(self->mVTable0x0->mFunc0x6C.get(), self, 0u);
    u32 second = gabi::call_ptr<u32>(self->mVTable0x0->mFunc0x1C.get(), self);
    gabi::call<void>(0x02008C98, second, first);
}

VERIFY(0x02008CA8, callPair_02008CA8);
