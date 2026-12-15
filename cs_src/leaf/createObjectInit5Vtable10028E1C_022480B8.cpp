#include "paintsplash.h"

struct Object022480B8 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(Object022480B8, mVtable0x0, 0x0);

static Object022480B8* createObjectInit5Vtable10028E1C_022480B8(Object022480B8* self)
{
    PAINTSPLASH_FUNC(0x022480B8, Object022480B8*, self);
    if (!self) {
        self = gabi::call<Object022480B8*>(0x02413DAC, 8u);
        if (!self) return self;
    }
    gabi::call<void>(0x02247FB8, self, 5u);
    self->mVtable0x0 = 0x10028E1Cu;
    return self;
}

VERIFY(0x022480B8, createObjectInit5Vtable10028E1C_022480B8);
