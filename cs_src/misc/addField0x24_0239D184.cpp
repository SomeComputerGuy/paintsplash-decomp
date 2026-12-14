#include "paintsplash.h"

struct Owner0239D184 {
    u8 _opaque;
};

static u32 addField0x24_0239D184(Owner0239D184* self)
{
    PAINTSPLASH_FUNC(0x0239D184, u32, self);
    return gabi::ea(self) + 0x24u;
}

VERIFY(0x0239D184, addField0x24_0239D184);
