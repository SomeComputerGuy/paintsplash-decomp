#include "paintsplash.h"
#include "Class_021B5B90.h"

static void copyFloatAndClearFlagBits_021B5B90(Class_021B5B90* self)
{
    PAINTSPLASH_FUNC(0x021B5B90, void, self);
    u32 flags = self->mFlags0x204; u32 field = self->field_0x200; f32 value = self->mSource0x1E4;
    flags &= 0xFFFFBFFFu; flags &= 0xFFFFFFF7u; flags &= 0xFFFFFFFEu; flags &= 0xFFFFFF9Fu;
    self->field_0x200 = field; self->mDest0x1EC = value; self->mFlags0x204 = flags;
}

VERIFY(0x021B5B90, copyFloatAndClearFlagBits_021B5B90);
