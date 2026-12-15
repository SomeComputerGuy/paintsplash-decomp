#include "paintsplash.h"

struct Vtable0201D334 {
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0x4C;
    u8 _pad0x50[0x1C];
    be<u32> mFunc0x6C;
    u8 _pad0x70[0x34];
    be<u32> mFunc0xA4;
};

struct Self0201D334 {
    gptr<Vtable0201D334> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable0201D334, mFunc0x4C, 0x4C);
PAINTSPLASH_OFFSET(Vtable0201D334, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Vtable0201D334, mFunc0xA4, 0xA4);
PAINTSPLASH_OFFSET(Self0201D334, mVtable0x0, 0x0);

static void dispatchVtable_0201D334(Self0201D334* self)
{
    PAINTSPLASH_FUNC(0x0201D334, void, self);
    u32 first = gabi::call_ptr<u32>((u32)self->mVtable0x0->mFunc0x6C, self, 0u);
    u32 second = gabi::call_ptr<u32>((u32)self->mVtable0x0->mFunc0x4C, self, 1u);
    u32 third = gabi::call_ptr<u32>((u32)self->mVtable0x0->mFunc0x6C, self, 2u);
    Vtable0201D334* vtable = self->mVtable0x0.get();
    Pair32 combined = gabi::call<Pair32>(0x0201A574, first, second, third);
    gabi::call_ptr<void>((u32)vtable->mFunc0xA4, self, combined.r4, combined.r3, combined.r4);
}

VERIFY(0x0201D334, dispatchVtable_0201D334);
