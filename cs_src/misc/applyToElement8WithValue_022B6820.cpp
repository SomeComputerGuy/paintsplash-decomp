#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ElementArray022B6820);

struct Holder022B6820 {
    u8 _pad0x64[0x64];
    gptr<ElementArray022B6820> mElementArray;
};

PAINTSPLASH_OFFSET(Holder022B6820, mElementArray, 0x64);

static void applyToElement8WithValue(Holder022B6820* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022B6820, void, self, value);
    gabi::call<void>(0x022C02CC, self->mElementArray.get(), 8u, value);
}

VERIFY(0x022B6820, applyToElement8WithValue);
