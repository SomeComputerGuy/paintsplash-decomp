#include "paintsplash.h"
struct MappedValueObject025F3CB8 { u8 _pad0x3C[0x3C]; be<u32> mField0x3C; };
PAINTSPLASH_OFFSET(MappedValueObject025F3CB8, mField0x3C, 0x3C);
static u32 mappedValue025F3CB8(MappedValueObject025F3CB8* self)
{
    PAINTSPLASH_FUNC(0x025F3CB8, u32, self);
    u32 value = self->mField0x3C;
    if (value == 0 || value == 2 || value == 4) return 0xC8;
    return 0xAA;
}
VERIFY(0x025F3CB8, mappedValue025F3CB8);
