#include "paintsplash.h"

struct Object0231C2F0 {
    u8 _pad0xCE4[0xCE4];
    be<u32> mField0xCE4;
};

PAINTSPLASH_OFFSET(Object0231C2F0, mField0xCE4, 0xCE4);

static u32 call022681F0ByModeField_0231C2F0(Object0231C2F0* self)
{
    PAINTSPLASH_FUNC(0x0231C2F0, u32, self);
    u32 mode = self->mField0xCE4;
    return mode == 0u ? gabi::call<u32>(0x022681F0, self, 0x1003780Cu) : mode == 1u ? gabi::call<u32>(0x022681F0, self, 0x10037800u) : gabi::ea(self);
}

VERIFY(0x0231C2F0, call022681F0ByModeField_0231C2F0);
