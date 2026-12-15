#include "paintsplash.h"

struct Object023C94F4 { u8 _opaque; };
static u32 lookupField_023C94F4(Object023C94F4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023C94F4, u32, self, arg4);
    s32 index = (s32)gabi::call<u32>(0x023C9428, self, arg4);
    if (index == -1)
        return 0;
    return gabi::load<u32>(gabi::ea(self) + (((u32)index << 2) & 0xFFFFFFFCu));
}
VERIFY(0x023C94F4, lookupField_023C94F4);
