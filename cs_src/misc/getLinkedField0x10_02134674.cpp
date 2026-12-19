#include "paintsplash.h"
#include "Class_02134674.h"

static u32 getLinkedField0x10_02134674(Class_02134674* self)
{
    PAINTSPLASH_FUNC(0x02134674, u32, self);
    if ((self->field_0x10 | self->field_0x14) == 0) return 0xFFFFFFFFu;
    if ((s32)gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x10u) == 0) return 0xFFFFFFFFu;
    u32 linked = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x10u));
    return gabi::load<u32>(linked + 0x3404u);
}

VERIFY(0x02134674, getLinkedField0x10_02134674);
