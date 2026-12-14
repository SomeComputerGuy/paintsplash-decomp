#include "paintsplash.h"

struct Inner02302594 {
    u8 _opaque;
};

struct Obj02302594 {
    gptr<Inner02302594> mField0x0;
};

PAINTSPLASH_OFFSET(Obj02302594, mField0x0, 0x0);

static void forwardField0x0To022F73D0_02302594(Obj02302594* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02302594, void, self, value);
    Inner02302594* inner = self->mField0x0.get();
    if (!inner) return;
    gabi::call<void>(0x022F73D0, inner, value);
}

VERIFY(0x02302594, forwardField0x0To022F73D0_02302594);
