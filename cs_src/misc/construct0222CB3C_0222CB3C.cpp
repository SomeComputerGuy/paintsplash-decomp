#include "paintsplash.h"
#include "Class_0222CB3C.h"

static void construct0222CB3C(Class_0222CB3C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0222CB3C, void, self, flags);
    if (self == nullptr) return;
    u32 field0x78 = (self->mVtable0x54 = 0x10028228u, self->field_0x78);
    if (field0x78 != 0u) gabi::call<void>(0x0222CA18, field0x78, (s32)self->field_0x86);
    gabi::call<void>(0x022318C8, self, 0u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0222CB3C, construct0222CB3C);
