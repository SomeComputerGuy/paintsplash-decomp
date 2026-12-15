#include "paintsplash.h"

struct Object02248008 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(Object02248008, mVtable0x0, 0x0);

static Object02248008* createObjectInit4Vtable10028DCC_02248008(Object02248008* self)
{
    PAINTSPLASH_FUNC(0x02248008, Object02248008*, self);
    if (!self) {
        self = gabi::call<Object02248008*>(0x02413DAC, 8u);
        if (!self) return self;
    }
    gabi::call<void>(0x02247FB8, self, 4u);
    self->mVtable0x0 = 0x10028DCCu;
    return self;
}

VERIFY(0x02248008, createObjectInit4Vtable10028DCC_02248008);
