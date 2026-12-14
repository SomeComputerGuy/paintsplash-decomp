#include "paintsplash.h"

struct Source025EC34C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object025EC34C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x28[0x28 - 0x4 - 4];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Source025EC34C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source025EC34C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source025EC34C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object025EC34C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object025EC34C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object025EC34C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object025EC34C, mField0x30, 0x30);

static void copyFieldsAndForward_025EC34C(Object025EC34C* self, Source025EC34C* source)
{
    PAINTSPLASH_FUNC(0x025EC34C, void, self, source);
    u32 first = source->mField0x0.get();
    self->mField0x28 = first; u32 second = source->mField0x4.get();
    self->mField0x2C = second; u32 third = source->mField0x8.get();
    self->mField0x4 = 4u; self->mField0x30 = third;
    gabi::call<void>(0x025EC1C8, self);
}

VERIFY(0x025EC34C, copyFieldsAndForward_025EC34C);
