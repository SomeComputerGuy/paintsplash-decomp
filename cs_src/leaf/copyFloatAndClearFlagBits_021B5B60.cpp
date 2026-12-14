#include "paintsplash.h"

struct Fields021B5B60 {
    u8 _pad0x0[0x1E4];
    be<f32> mSource0x1E4;
    u8 _pad0x1E8[4];
    be<f32> mDest0x1EC;
    u8 _pad0x1F0[0x10];
    be<u32> mField0x200;
    be<u32> mFlags0x204;
};

PAINTSPLASH_OFFSET(Fields021B5B60, mSource0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(Fields021B5B60, mDest0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Fields021B5B60, mField0x200, 0x200);
PAINTSPLASH_OFFSET(Fields021B5B60, mFlags0x204, 0x204);

static void copyFloatAndClearFlagBits_021B5B60(Fields021B5B60* self)
{
    PAINTSPLASH_FUNC(0x021B5B60, void, self);
    u32 flags = self->mFlags0x204; u32 field = self->mField0x200; f32 value = self->mSource0x1E4;
    flags &= 0xFFFFBFFFu; flags &= 0xFFFFFFF7u; flags &= 0xFFFFFFFEu; flags &= 0xFFFFFF9Fu;
    self->mField0x200 = field; self->mDest0x1EC = value; self->mFlags0x204 = flags;
}

VERIFY(0x021B5B60, copyFloatAndClearFlagBits_021B5B60);
