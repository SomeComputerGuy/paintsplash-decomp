#include "paintsplash.h"

struct Funcs022F7420 {
    u8 _pad0x14[0x14];
    gfn mFn0x14;
};

struct Middle022F7420 {
    u8 _pad0x1C[0x1C];
    gptr<Funcs022F7420> mPtr0x1C;
};

struct Outer022F7420 {
    u8 _pad0x30[0x30];
    gptr<Middle022F7420> mPtr0x30;
};

PAINTSPLASH_OFFSET(Funcs022F7420, mFn0x14, 0x14);
PAINTSPLASH_OFFSET(Middle022F7420, mPtr0x1C, 0x1C);
PAINTSPLASH_OFFSET(Outer022F7420, mPtr0x30, 0x30);

static void callNestedFn0x14_022F7420(Outer022F7420* self)
{
    PAINTSPLASH_FUNC(0x022F7420, void, self);
    Middle022F7420* middle = self->mPtr0x30.get();
    if (!middle) return;
    gabi::call_ptr<void>(middle->mPtr0x1C->mFn0x14.get(), middle);
}

VERIFY(0x022F7420, callNestedFn0x14_022F7420);
