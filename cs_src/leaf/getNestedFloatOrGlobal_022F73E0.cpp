#include "paintsplash.h"

struct Nested022F73E0 {
    u8 _pad0x24[0x24];
    be<f32> mFloat0x24;
};

struct Object022F73E0 {
    u8 _pad0x30[0x30];
    gptr<Nested022F73E0> mPtr0x30;
};

PAINTSPLASH_OFFSET(Nested022F73E0, mFloat0x24, 0x24);
PAINTSPLASH_OFFSET(Object022F73E0, mPtr0x30, 0x30);

static f32 getNestedFloatOrGlobal_022F73E0(Object022F73E0* self)
{
    PAINTSPLASH_FUNC(0x022F73E0, f32, self);
    Nested022F73E0* nested = self->mPtr0x30.get();
    if (!nested) return gabi::load<f32>(0x10034F00u);
    return nested->mFloat0x24;
}

VERIFY(0x022F73E0, getNestedFloatOrGlobal_022F73E0);
