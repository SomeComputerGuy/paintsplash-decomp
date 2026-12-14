#include "paintsplash.h"

struct Funcs022F4D90 {
    u8 _pad0x2C[0x2C];
    gfn mFn0x2C;
};

struct Middle022F4D90 {
    u8 _pad0x250[0x250];
    gptr<Funcs022F4D90> mPtr0x250;
};

struct Outer022F4D90 {
    u8 _pad0x0[0x0];
    gptr<Middle022F4D90> mPtr0x0;
};

PAINTSPLASH_OFFSET(Funcs022F4D90, mFn0x2C, 0x2C);
PAINTSPLASH_OFFSET(Middle022F4D90, mPtr0x250, 0x250);
PAINTSPLASH_OFFSET(Outer022F4D90, mPtr0x0, 0x0);

static void callNestedFn0x2C_022F4D90(Outer022F4D90* self)
{
    PAINTSPLASH_FUNC(0x022F4D90, void, self);
    Middle022F4D90* middle = self->mPtr0x0.get();
    if (!middle) return;
    gabi::call_ptr<void>(middle->mPtr0x250->mFn0x2C.get(), middle);
}

VERIFY(0x022F4D90, callNestedFn0x2C_022F4D90);
