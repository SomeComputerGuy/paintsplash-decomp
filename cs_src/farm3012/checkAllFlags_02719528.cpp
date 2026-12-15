#include "paintsplash.h"

struct Opague02719528 { u8 _opaque; };
static u32 checkAllFlags_02719528(Opague02719528* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02719528, u32, self, flag);
    u32 result = gabi::call<u32>(0x02719434, self, flag);
    result &= gabi::call<u32>(0x02719474, self, flag); result &= gabi::call<u32>(0x027194DC, self, flag);
    return result;
}
VERIFY(0x02719528, checkAllFlags_02719528);
