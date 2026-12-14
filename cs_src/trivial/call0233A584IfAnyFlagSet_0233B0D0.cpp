#include "paintsplash.h"

struct Object0233B0D0 {
    u8 _pad0x208[0x208];
    be<u32> mFlags0x208;
};

PAINTSPLASH_OFFSET(Object0233B0D0, mFlags0x208, 0x208);

static void call0233A584IfAnyFlagSet_0233B0D0(Object0233B0D0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0233B0D0, void, self, flags);
    if (flags == 0u && (((self->mFlags0x208 >> 19) & 1u) != 0u || ((self->mFlags0x208 >> 18) & 1u) != 0u)) gabi::call<void>(0x0233A584, self);
}

VERIFY(0x0233B0D0, call0233A584IfAnyFlagSet_0233B0D0);
