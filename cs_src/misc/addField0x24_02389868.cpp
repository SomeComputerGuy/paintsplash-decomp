#include "paintsplash.h"

struct Owner02389868 {
    u8 _opaque;
};

static u32 addField0x24_02389868(Owner02389868* self)
{
    PAINTSPLASH_FUNC(0x02389868, u32, self);
    return gabi::ea(self) + 0x24u;
}

VERIFY(0x02389868, addField0x24_02389868);
