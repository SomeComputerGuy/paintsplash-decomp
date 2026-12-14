#include "paintsplash.h"

struct Owner023991C4 {
    u8 _opaque;
};

static u32 addField0x24_023991C4(Owner023991C4* self)
{
    PAINTSPLASH_FUNC(0x023991C4, u32, self);
    return gabi::ea(self) + 0x24u;
}

VERIFY(0x023991C4, addField0x24_023991C4);
