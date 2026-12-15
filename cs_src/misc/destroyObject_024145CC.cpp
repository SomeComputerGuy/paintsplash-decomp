#include "paintsplash.h"

struct Vtable024145CC {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
};

struct SubObject024145CC {
    u8 _pad0x1C[0x1C];
    gptr<Vtable024145CC> mVtable0x1C;
};

struct Object024145CC {
    be<u32> mField0x00;
    gptr<SubObject024145CC> mField0x04;
    u8 _pad0x08[0x14];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Vtable024145CC, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(SubObject024145CC, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object024145CC, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object024145CC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object024145CC, mField0x1C, 0x1C);

static void destroyObject024145CC(Object024145CC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024145CC, void, self, flags);
    if (!self) return;
    u32 heap;
    self->mField0x1C = 0x10043CC4u, heap = self->mField0x00;
    u32 target = heap;
    if (gabi::load<u32>(heap) == 0x424C4B48u) target = gabi::load<u32>(heap + 0x18u);
    gabi::call<void>(0xC0004548u, heap);
    SubObject024145CC* sub = self->mField0x04.get();
    gabi::call_ptr<void>(sub->mVtable0x1C->mFunc0x1C.get(), sub, target);
    gabi::call<void>(0x02414998, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x024145CC, destroyObject024145CC);
