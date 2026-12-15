#include "paintsplash.h"
struct MappedValueObject025F3CE4 { u8 _pad0x3C[0x3C]; be<u32> mField0x3C; };
PAINTSPLASH_OFFSET(MappedValueObject025F3CE4, mField0x3C, 0x3C);
static u32 mappedValue025F3CE4(MappedValueObject025F3CE4* self)
{
    PAINTSPLASH_FUNC(0x025F3CE4, u32, self);
    u32 value = self->mField0x3C;
    if (value == 0 || value == 2 || value == 4) return 0x64;
    return 0x78;
}
VERIFY(0x025F3CE4, mappedValue025F3CE4);
