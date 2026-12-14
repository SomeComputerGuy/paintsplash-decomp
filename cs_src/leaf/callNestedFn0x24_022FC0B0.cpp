#include "paintsplash.h"

struct Funcs022FC0B0 {
    u8 _pad0x24[0x24];
    gfn mFn0x24;
};

struct Middle022FC0B0 {
    u8 _pad0x18[0x18];
    gptr<Funcs022FC0B0> mPtr0x18;
};

struct Outer022FC0B0 {
    u8 _pad0x28[0x28];
    gptr<Middle022FC0B0> mPtr0x28;
};

PAINTSPLASH_OFFSET(Funcs022FC0B0, mFn0x24, 0x24);
PAINTSPLASH_OFFSET(Middle022FC0B0, mPtr0x18, 0x18);
PAINTSPLASH_OFFSET(Outer022FC0B0, mPtr0x28, 0x28);

static void callNestedFn0x24_022FC0B0(Outer022FC0B0* self)
{
    PAINTSPLASH_FUNC(0x022FC0B0, void, self);
    Middle022FC0B0* middle = self->mPtr0x28.get();
    if (!middle) return;
    gabi::call_ptr<void>(middle->mPtr0x18->mFn0x24.get(), middle);
}

VERIFY(0x022FC0B0, callNestedFn0x24_022FC0B0);
