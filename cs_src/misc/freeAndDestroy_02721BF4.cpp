#include "paintsplash.h"

struct Vtable02721BF4 {
    u8 _pad0x5C[0x5C];
    be<u32> mFunc0x5C;
};

struct Self02721BF4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x28[0x28 - 0x8];
    gptr<Vtable02721BF4> mField0x28;
    u8 _pad0x48[0x48 - 0x2C];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Self02721BF4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self02721BF4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self02721BF4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Vtable02721BF4, mFunc0x5C, 0x5C);

static u32 freeAndDestroy_02721BF4(Self02721BF4* self)
{
    PAINTSPLASH_FUNC(0x02721BF4, u32, self);
    if (self->mField0x48 != 0) {
        gabi::call<void>(0x027237D4, (u32)self->mField0x48, (u32)self->mField0x4);
        gabi::call<void>(0xC0004558, (u32)self->mField0x4, (u32)self->mField0x48);
    }
    gabi::call<void>(0x0272CF38, self);
    gabi::call_ptr<void>(self->mField0x28->mFunc0x5C, self);
    return 0;
}

VERIFY(0x02721BF4, freeAndDestroy_02721BF4);
