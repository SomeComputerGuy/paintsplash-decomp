#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ElementArray022B6814);

struct Holder022B6814 {
    u8 _pad0x64[0x64];
    gptr<ElementArray022B6814> mElementArray;
};

PAINTSPLASH_OFFSET(Holder022B6814, mElementArray, 0x64);

static void applyToElement2_022B6814(Holder022B6814* self)
{
    PAINTSPLASH_FUNC(0x022B6814, void, self);
    gabi::call<void>(0x022C02E0, self->mElementArray.get(), 2);
}

VERIFY(0x022B6814, applyToElement2_022B6814);
