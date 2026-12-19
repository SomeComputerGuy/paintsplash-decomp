#include "paintsplash.h"
#include "Class_0233A9A8.h"

static void call0233A584IfAnyFlagSet_0233B0D0(Class_0233A9A8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0233B0D0, void, self, flags);
    if (flags == 0u && (((self->field_0x208 >> 19) & 1u) != 0u || ((self->field_0x208 >> 18) & 1u) != 0u)) gabi::call<void>(0x0233A584, self);
}

VERIFY(0x0233B0D0, call0233A584IfAnyFlagSet_0233B0D0);
