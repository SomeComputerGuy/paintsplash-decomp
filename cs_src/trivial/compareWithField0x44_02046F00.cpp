#include "paintsplash.h"

struct Obj02046F00 {
    u8 _pad0x44[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Obj02046F00, mField0x44, 0x44);

static u32 compareWithField0x44_02046F00(Obj02046F00* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02046F00, u32, self, value);
    return value >= self->mField0x44 ? 0u : 1u;
}

VERIFY(0x02046F00, compareWithField0x44_02046F00);
