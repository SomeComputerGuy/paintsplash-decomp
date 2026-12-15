#include "paintsplash.h"

struct Object022C80E0 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(Object022C80E0, mField0x04, 0x04);

static u32 callTwiceWithSavedArgs022C80E0(Object022C80E0* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022C80E0, u32, self, arg4);
    u32 first = gabi::call<u32>(0x022C308C, (u32)self->mField0x04);
    return gabi::call<u32>(0x022C7270, first, (u32)gabi::ea(self), arg4);
}

VERIFY(0x022C80E0, callTwiceWithSavedArgs022C80E0);
