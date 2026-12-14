#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ElementArray022B67DC);

struct Holder022B67DC {
    u8 _pad0x64[0x64];
    gptr<ElementArray022B67DC> mElementArray;
};

PAINTSPLASH_OFFSET(Holder022B67DC, mElementArray, 0x64);

static void clearElement6Flag_022B67DC(Holder022B67DC* self)
{
    PAINTSPLASH_FUNC(0x022B67DC, void, self);
    gabi::call<void>(0x022C02A4, self->mElementArray.get(), 6);
}

VERIFY(0x022B67DC, clearElement6Flag_022B67DC);
