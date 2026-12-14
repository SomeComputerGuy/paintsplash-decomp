#include "paintsplash.h"

struct Linked02290720 {
    u8 _pad0x808C[0x808C];
    be<u32> mField0x808C;
};

PAINTSPLASH_OFFSET(Linked02290720, mField0x808C, 0x808C);

static u32 getLinkedFieldPlus4_02290720(Linked02290720* self)
{
    PAINTSPLASH_FUNC(0x02290720, u32, self);
    return self->mField0x808C + 4;
}

VERIFY(0x02290720, getLinkedFieldPlus4_02290720);
