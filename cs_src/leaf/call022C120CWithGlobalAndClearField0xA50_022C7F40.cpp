#include "paintsplash.h"

struct Object022C7F40 {
    u8 _pad0xA50[0xA50];
    be<u32> mField0xA50;
};

PAINTSPLASH_OFFSET(Object022C7F40, mField0xA50, 0xA50);

static u32 call022C120CWithGlobalAndClearField0xA50_022C7F40(u32 unusedArgR3, Object022C7F40* self)
{
    PAINTSPLASH_FUNC(0x022C7F40, u32, unusedArgR3, self);
    (void)unusedArgR3;
    self->mField0xA50 = 0u;
    return gabi::call<u32>(0x022C120C, gabi::load<u32>(0x100B4EF4u), 6u, self, 0u);
}

VERIFY(0x022C7F40, call022C120CWithGlobalAndClearField0xA50_022C7F40);
