#include "paintsplash.h"

struct StaticFloatSlot023025A4 {
    be<f32> mValue;
};

PAINTSPLASH_OPAQUE(Object023025A4);

struct Outer023025A4 {
    gptr<Object023025A4> mPtr0x0;
};

PAINTSPLASH_OFFSET(StaticFloatSlot023025A4, mValue, 0);
PAINTSPLASH_OFFSET(Outer023025A4, mPtr0x0, 0x0);

static f32 getFloatOrCall022F7400_023025A4(Outer023025A4* self)
{
    PAINTSPLASH_FUNC(0x023025A4, f32, self);
    Object023025A4* object = self->mPtr0x0.get();
    if (object) return gabi::call<f32>(0x022F7400, object);
    return gabi::at<StaticFloatSlot023025A4>(0x100354D4)->mValue;
}

VERIFY(0x023025A4, getFloatOrCall022F7400_023025A4);
