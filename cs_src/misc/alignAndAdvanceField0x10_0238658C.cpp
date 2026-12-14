#include "paintsplash.h"

struct AlignAndAdvance0238658C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(AlignAndAdvance0238658C, mField0x10, 0x10);

static u32 alignAndAdvanceField0x10_0238658C(AlignAndAdvance0238658C* self, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x0238658C, u32, self, size, alignment);
    u32 aligned = (self->mField0x10 + alignment - 1) & ~(alignment - 1);
    self->mField0x10 = aligned + size;
    return aligned;
}

VERIFY(0x0238658C, alignAndAdvanceField0x10_0238658C);
