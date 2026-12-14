#include "paintsplash.h"

struct Obj020489AC {
    u8 _pad0x44[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Obj020489AC, mField0x44, 0x44);

static u32 compareWithField0x44_020489AC(Obj020489AC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020489AC, u32, self, value);
    return value >= self->mField0x44 ? 0u : 1u;
}

VERIFY(0x020489AC, compareWithField0x44_020489AC);
