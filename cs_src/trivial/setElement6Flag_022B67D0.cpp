#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ElementArray022B67D0);

struct Holder022B67D0 {
    u8 _pad0x64[0x64];
    gptr<ElementArray022B67D0> mElementArray;
};

PAINTSPLASH_OFFSET(Holder022B67D0, mElementArray, 0x64);

static void setElement6Flag_022B67D0(Holder022B67D0* self)
{
    PAINTSPLASH_FUNC(0x022B67D0, void, self);
    gabi::call<void>(0x022C0288, self->mElementArray.get(), 6);
}

VERIFY(0x022B67D0, setElement6Flag_022B67D0);
