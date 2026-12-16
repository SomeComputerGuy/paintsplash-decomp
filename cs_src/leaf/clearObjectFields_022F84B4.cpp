#include "paintsplash.h"

struct Object022F84B4 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
    u8 _pad0x28[0x3C - 0x28];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Object022F84B4, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object022F84B4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object022F84B4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object022F84B4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object022F84B4, mField0x44, 0x44);

static void clearObjectFields_022F84B4(Object022F84B4* self)
{
    PAINTSPLASH_FUNC(0x022F84B4, void, self);
    u32 field = self->mField0x44.get();
    if (field != 0u) {
        gabi::call<void>(0x024140A0u, field);
        self->mField0x44 = 0;
    }
    for (be<u32>* fieldPtr : {&self->mField0x20, &self->mField0x3C, &self->mField0x24, &self->mField0x40}) *fieldPtr = 0;
}

VERIFY(0x022F84B4, clearObjectFields_022F84B4);
