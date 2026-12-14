#include "paintsplash.h"

struct Funcs022FBAC4 {
    u8 _pad0x34[0x34];
    gfn mFn0x34;
};

struct Middle022FBAC4 {
    u8 _pad0x2B4[0x2B4];
    gptr<Funcs022FBAC4> mPtr0x2B4;
};

struct Outer022FBAC4 {
    u8 _pad0x84[0x84];
    gptr<Middle022FBAC4> mPtr0x84;
};

PAINTSPLASH_OFFSET(Funcs022FBAC4, mFn0x34, 0x34);
PAINTSPLASH_OFFSET(Middle022FBAC4, mPtr0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Outer022FBAC4, mPtr0x84, 0x84);

static void callNestedFn0x34_022FBAC4(Outer022FBAC4* self)
{
    PAINTSPLASH_FUNC(0x022FBAC4, void, self);
    Middle022FBAC4* middle = self->mPtr0x84.get();
    if (!middle) return;
    gabi::call_ptr<void>(middle->mPtr0x2B4->mFn0x34.get(), middle);
}

VERIFY(0x022FBAC4, callNestedFn0x34_022FBAC4);
