#include "paintsplash.h"

struct Object020C4DB4 {
    u8 _opaque;
};

static u32 getId020C4DB4(Object020C4DB4* self)
{
    PAINTSPLASH_FUNC(0x020C4DB4, u32, self);
    u32 value = gabi::call<u32>(0x020C220C, self);
    u32 high = value >> 16;
    if (high != 0 && high != 0xFFFFu) {
        gabi::call<void>(0x020C2120, self, 0x10010248u);
    }
    return value & 0xFFFFu;
}

VERIFY(0x020C4DB4, getId020C4DB4);
