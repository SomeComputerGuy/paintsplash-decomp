#include "paintsplash.h"

struct VtableHolder0273CE10 {
    u8 _pad0x0[0x5C];
    gfn mFunc0x5C;
};

struct Object0273CE10 {
    u8 _pad0x0[0x4];
    be<u32> mAllocator;
    u8 _pad0x8[0x20];
    gptr<VtableHolder0273CE10> mField0x28;
    u8 _pad0x2C[0x20];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(VtableHolder0273CE10, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object0273CE10, mAllocator, 0x4);
PAINTSPLASH_OFFSET(Object0273CE10, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object0273CE10, mField0x4C, 0x4C);

static u32 freeField0x4CAndDispatch_0273CE10(Object0273CE10* self)
{
    PAINTSPLASH_FUNC(0x0273CE10, u32, self);
    if (self->mField0x4C != 0) {
        gabi::call<void>(0xC0004558, self->mAllocator.get(), self->mField0x4C.get());
        self->mField0x4C = 0;
    }
    gabi::call<void>(0x0272CF38, self);
    gabi::call_ptr<void>(self->mField0x28->mFunc0x5C.get(), self);
    return 0;
}

VERIFY(0x0273CE10, freeField0x4CAndDispatch_0273CE10);
