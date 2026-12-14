#include "paintsplash.h"

struct Nested0271C0FC {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Nested0271C0FC, mField0x30, 0x30);

struct Object0271C0FC {
    u8 _pad0x998[0x998];
    gptr<Nested0271C0FC> mField0x998;
};

PAINTSPLASH_OFFSET(Object0271C0FC, mField0x998, 0x998);

static u32 getLinkedField0x30OrFallback_0271C0FC(Object0271C0FC* self)
{
    PAINTSPLASH_FUNC(0x0271C0FC, u32, self);
    Nested0271C0FC* nested = self->mField0x998;
    if (nested) return nested->mField0x30;
    return gabi::call<u32>(0x0271AB1C, gabi::ea(self) + 0x48u);
}

VERIFY(0x0271C0FC, getLinkedField0x30OrFallback_0271C0FC);
