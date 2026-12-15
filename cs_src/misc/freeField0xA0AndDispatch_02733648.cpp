#include "paintsplash.h"

struct VtableHolder02733648 {
    u8 _pad0x0[0x5C];
    gfn mFunc0x5C;
};

struct Object02733648 {
    u8 _pad0x0[0x4];
    be<u32> mAllocator;
    u8 _pad0x8[0x20];
    gptr<VtableHolder02733648> mField0x28;
    u8 _pad0x2C[0x74];
    be<u32> mField0xA0;
};

PAINTSPLASH_OFFSET(VtableHolder02733648, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02733648, mAllocator, 0x4);
PAINTSPLASH_OFFSET(Object02733648, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02733648, mField0xA0, 0xA0);

static u32 freeField0xA0AndDispatch_02733648(Object02733648* self)
{
    PAINTSPLASH_FUNC(0x02733648, u32, self);
    if (self->mField0xA0 != 0) {
        gabi::call<void>(0xC0004558, self->mAllocator.get(), self->mField0xA0.get());
        self->mField0xA0 = 0;
    }
    gabi::call<void>(0x0272CF38, self);
    gabi::call_ptr<void>(self->mField0x28->mFunc0x5C.get(), self);
    return 0;
}

VERIFY(0x02733648, freeField0xA0AndDispatch_02733648);
