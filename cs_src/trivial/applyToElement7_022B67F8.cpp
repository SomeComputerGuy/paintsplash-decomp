#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ElementArray022B67F8);

struct Holder022B67F8 {
    u8 _pad0x64[0x64];
    gptr<ElementArray022B67F8> mElementArray;
};

PAINTSPLASH_OFFSET(Holder022B67F8, mElementArray, 0x64);

static void applyToElement7_022B67F8(Holder022B67F8* self)
{
    PAINTSPLASH_FUNC(0x022B67F8, void, self);
    gabi::call<void>(0x022C02E0, self->mElementArray.get(), 7);
}

VERIFY(0x022B67F8, applyToElement7_022B67F8);
