#include "paintsplash.h"

struct Vtable02414670 {
    u8 _pad0xC[0xC];
    gfn mFunc0xC;
};

struct Object02414670 {
    be<u32> mField0x0;
    u8 _pad0x4[0x18];
    gptr<Vtable02414670> mField0x1C;
    be<u8> mField0x20;
};

PAINTSPLASH_OFFSET(Vtable02414670, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Object02414670, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02414670, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02414670, mField0x20, 0x20);

static void releaseHeapIfFlagSet_02414670(Object02414670* self)
{
    PAINTSPLASH_FUNC(0x02414670, void, self);
    if (self->mField0x20 == 0) return;
    gabi::call<void>(0x02414474, self);
    gabi::call<u32>(0xC00045A0u, self->mField0x0.get());
    gabi::call_ptr<void>(self->mField0x1C->mFunc0xC.get(), self, 4u);
}

VERIFY(0x02414670, releaseHeapIfFlagSet_02414670);
