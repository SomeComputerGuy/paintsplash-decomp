#include "paintsplash.h"

struct MemsetTarget0264D0B8 {
    u8 _opaque;
};

static void* memsetObject0x40_0264D0B8(MemsetTarget0264D0B8* self)
{
    PAINTSPLASH_FUNC(0x0264D0B8, void*, self);
    return gabi::call<void*>(0xC0004898, self, 0u, 0x40u);
}

VERIFY(0x0264D0B8, memsetObject0x40_0264D0B8);
