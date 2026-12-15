#include "paintsplash.h"

struct VtableHolder0272AAB8 {
    u8 _pad0x0[0x5C];
    gfn mFunc0x5C;
};

struct Object0272AAB8 {
    u8 _pad0x0[0x4];
    be<u32> mAllocator;
    u8 _pad0x8[0x20];
    gptr<VtableHolder0272AAB8> mField0x28;
    u8 _pad0x2C[0x1C];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(VtableHolder0272AAB8, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object0272AAB8, mAllocator, 0x4);
PAINTSPLASH_OFFSET(Object0272AAB8, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object0272AAB8, mField0x48, 0x48);

static u32 freeField0x48AndDispatch_0272AAB8(Object0272AAB8* self)
{
    PAINTSPLASH_FUNC(0x0272AAB8, u32, self);
    if (self->mField0x48 != 0) {
        gabi::call<void>(0xC0004558, self->mAllocator.get(), self->mField0x48.get());
        self->mField0x48 = 0;
    }
    gabi::call<void>(0x0272CF38, self);
    gabi::call_ptr<void>(self->mField0x28->mFunc0x5C.get(), self);
    return 0;
}

VERIFY(0x0272AAB8, freeField0x48AndDispatch_0272AAB8);
