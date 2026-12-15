#include "paintsplash.h"

struct SubObject3C0225A600 {
    u8 _pad0x3C[0x3C];
};

static SubObject3C0225A600* getSubObject0x3C_0225A600(void* self)
{
    PAINTSPLASH_FUNC(0x0225A600, SubObject3C0225A600*, self);
    SubObject3C0225A600* result = gabi::call<SubObject3C0225A600*>(0x0225A598, self);
    return (SubObject3C0225A600*)((u8*)result + 0x3C);
}

VERIFY(0x0225A600, getSubObject0x3C_0225A600);
