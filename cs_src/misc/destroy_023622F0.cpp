#include "paintsplash.h"
#include "Class_023622F0.h"

static void destroy_023622F0(Class_023622F0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023622F0, void, self, flags);
    if (!self)
        return;
    u32 first = self->field_0x164; self->mVtable0x168 = 0x10039C7Cu;
    gabi::call<void>(0x0241406C, first);
    u32 second = self->field_0x160;
    gabi::call<void>(0x0241406C, second);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023622F0, destroy_023622F0);
