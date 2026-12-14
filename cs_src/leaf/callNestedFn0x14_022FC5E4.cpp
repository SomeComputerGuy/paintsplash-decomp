#include "paintsplash.h"

struct Funcs022FC5E4 {
    u8 _pad0x14[0x14];
    gfn mFn0x14;
};

struct Middle022FC5E4 {
    u8 _pad0x18[0x18];
    gptr<Funcs022FC5E4> mPtr0x18;
};

struct Outer022FC5E4 {
    u8 _pad0x28[0x28];
    gptr<Middle022FC5E4> mPtr0x28;
};

PAINTSPLASH_OFFSET(Funcs022FC5E4, mFn0x14, 0x14);
PAINTSPLASH_OFFSET(Middle022FC5E4, mPtr0x18, 0x18);
PAINTSPLASH_OFFSET(Outer022FC5E4, mPtr0x28, 0x28);

static void callNestedFn0x14_022FC5E4(Outer022FC5E4* self)
{
    PAINTSPLASH_FUNC(0x022FC5E4, void, self);
    Middle022FC5E4* middle = self->mPtr0x28.get();
    if (!middle) return;
    gabi::call_ptr<void>(middle->mPtr0x18->mFn0x14.get(), middle);
}

VERIFY(0x022FC5E4, callNestedFn0x14_022FC5E4);
