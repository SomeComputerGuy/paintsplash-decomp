#include "paintsplash.h"

struct FlagTarget0262EF94 {
    u8 _pad0x84[0x84];
    be<u8> mFlags0x84;
    u8 _pad0x88[0x3];
    be<u32> mWord0x88;
};

struct FlagHolder0262EF94 {
    u8 _pad0x8C[0x8C];
    gptr<FlagTarget0262EF94> mTarget0x8C;
};

PAINTSPLASH_OFFSET(FlagTarget0262EF94, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(FlagTarget0262EF94, mWord0x88, 0x88);
PAINTSPLASH_OFFSET(FlagHolder0262EF94, mTarget0x8C, 0x8C);

static u32 checkFlagBits_0262EF94(FlagHolder0262EF94* self)
{
    PAINTSPLASH_FUNC(0x0262EF94, u32, self);
    FlagTarget0262EF94* target = self->mTarget0x8C.get();
    if (!target) return 1u;
    if ((target->mFlags0x84 & 0x7Cu) == 0) return 1u;
    if (((target->mWord0x88 >> 26) & 1u) == 0) return 0u;
    return 1u;
}

VERIFY(0x0262EF94, checkFlagBits_0262EF94);
