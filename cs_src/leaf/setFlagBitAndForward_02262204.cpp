#include "paintsplash.h"
#include "Class_02262204.h"

static u32 setFlagBitAndForward_02262204(Class_02262204* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02262204, u32, self, flag);
    u32 old = self->field_0x4EC;
    self->field_0x4EC = (flag & 1u) != 0u ? (old | 0x08000000u) : (old & 0xF7FFFFFFu);
    gabi::call<u32>(0x0225C970, gabi::ea(self));
    return gabi::call<u32>(0x02262158, gabi::ea(self), flag);
}

VERIFY(0x02262204, setFlagBitAndForward_02262204);
