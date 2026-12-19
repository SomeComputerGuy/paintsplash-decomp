#include "paintsplash.h"
#include "Class_0265E8EC.h"

static u32 returnPointerWithSmallerFirstWord_0265E8EC(Class_0265E8EC* self, u32 other)
{
    PAINTSPLASH_FUNC(0x0265E8EC, u32, self, other);
    return gabi::load<s32>(other) < (s32)self->field_0x0.get() ? other : gabi::ea(self);
}

VERIFY(0x0265E8EC, returnPointerWithSmallerFirstWord_0265E8EC);
