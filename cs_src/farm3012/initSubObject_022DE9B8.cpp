#include "paintsplash.h"
#include "Class_022DE9B8.h"

static u32 initSubObject_022DE9B8(Class_022DE9B8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x022DE9B8, u32, self, arg4, arg5);
    u32 result = gabi::call<u32>(0x0226DCAC, gabi::ea(self) + 0xC80u, arg5); self->field_0xC90 = (u8)arg4;
    return result;
}
VERIFY(0x022DE9B8, initSubObject_022DE9B8);
