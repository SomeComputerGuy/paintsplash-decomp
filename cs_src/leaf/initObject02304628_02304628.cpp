#include "paintsplash.h"

struct Object02304628 {
    u8 _pad0x100[0x100];
    be<u32> mField0x100;
    be<u32> mField0x104;
    be<u32> mField0x108;
    u8 _pad0x10C[0xC];
    be<u32> mField0x118;
    u8 _pad0x11C[0x25];
    be<u32> mField0x141;
};

PAINTSPLASH_OFFSET(Object02304628, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Object02304628, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Object02304628, mField0x141, 0x141);

static Object02304628* initObject02304628_02304628(Object02304628* self)
{
    PAINTSPLASH_FUNC(0x02304628, Object02304628*, self);
    if (self == nullptr) {
        self = gabi::call<Object02304628*>(0x02413DAC, 0x208u);
        if (self == nullptr) return self;
    }
    self->mField0x100 = 0xFFFFFFFFu, self->mField0x141 = 0xFFFFFFFFu, self->mField0x108 = 0xFFFFFFFFu, self->mField0x104 = 0xFFFFFFFFu, self->mField0x118 = 0xFFFFFFFFu;
    gabi::call<void>(0x0230469C, self);
    return self;
}

VERIFY(0x02304628, initObject02304628_02304628);
