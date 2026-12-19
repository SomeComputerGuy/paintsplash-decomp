#include "paintsplash.h"
#include "g_globals.h"

struct Nested022F7400 {
    u8 _pad0x30[0x30];
    gptr<void> mPtr0x30;
};

struct Object022F7400 {
    gptr<Nested022F7400> mPtr0x0;
};

PAINTSPLASH_OFFSET(Nested022F7400, mPtr0x30, 0x30);
PAINTSPLASH_OFFSET(Object022F7400, mPtr0x0, 0x0);

static f32 getFloatViaNestedOrGlobal_022F7400(Object022F7400* self)
{
    PAINTSPLASH_FUNC(0x022F7400, f32, self);
    Nested022F7400* nested = self->mPtr0x0.get();
    if (!nested) return g_10034F00.get();
    return gabi::call<f32>(0x022F73E0, nested);
}

VERIFY(0x022F7400, getFloatViaNestedOrGlobal_022F7400);
