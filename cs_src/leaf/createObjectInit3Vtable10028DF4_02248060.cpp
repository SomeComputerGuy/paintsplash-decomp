#include "paintsplash.h"

struct Object02248060 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(Object02248060, mVtable0x0, 0x0);

static Object02248060* createObjectInit3Vtable10028DF4_02248060(Object02248060* self)
{
    PAINTSPLASH_FUNC(0x02248060, Object02248060*, self);
    if (!self) {
        self = gabi::call<Object02248060*>(0x02413DAC, 8u);
        if (!self) return self;
    }
    gabi::call<void>(0x02247FB8, self, 3u);
    self->mVtable0x0 = 0x10028DF4u;
    return self;
}

VERIFY(0x02248060, createObjectInit3Vtable10028DF4_02248060);
