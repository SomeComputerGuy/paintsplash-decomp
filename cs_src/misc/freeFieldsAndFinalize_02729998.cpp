#include "paintsplash.h"

struct Object02729998 {
    u8 _pad0x0[0x4];
    be<u32> mAllocator;
    u8 _pad0x8[0x28];
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object02729998, mAllocator, 0x4);
PAINTSPLASH_OFFSET(Object02729998, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02729998, mField0x34, 0x34);

static u32 freeFieldsAndFinalize_02729998(Object02729998* self)
{
    PAINTSPLASH_FUNC(0x02729998, u32, self);
    if (self->mField0x30 != 0) {
        gabi::call<void>(0xC0004558, self->mAllocator.get(), self->mField0x30.get());
    }
    if (self->mField0x34 != 0) {
        gabi::call<void>(0x027270AC, self->mField0x34.get());
        gabi::call<void>(0xC0004558, self->mAllocator.get(), self->mField0x34.get());
    }
    gabi::call<void>(0x027271FC, self);
    return 0;
}

VERIFY(0x02729998, freeFieldsAndFinalize_02729998);
