#include "paintsplash.h"

struct Object022DE9B8 {
    u8 _pad0x0[0xC90];
    be<u8> mField0xC90;
};
PAINTSPLASH_OFFSET(Object022DE9B8, mField0xC90, 0xC90);
static u32 initSubObject_022DE9B8(Object022DE9B8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x022DE9B8, u32, self, arg4, arg5);
    u32 result = gabi::call<u32>(0x0226DCAC, gabi::ea(self) + 0xC80u, arg5); self->mField0xC90 = (u8)arg4;
    return result;
}
VERIFY(0x022DE9B8, initSubObject_022DE9B8);
