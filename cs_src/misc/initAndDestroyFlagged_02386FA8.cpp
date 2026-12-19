#include "paintsplash.h"
#include "Class_02386FA8.h"

static u32 initAndDestroyFlagged_02386FA8(Class_02386FA8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02386FA8, u32, self, flags);
    if (self == nullptr) {
        return 0;
    }
    self->field_0x54 = 0x1003CC9Cu;
    if ((u32)self->field_0xF0 != 0u) {
        gabi::call<void>(0x0237EAEC, (u32)self->field_0xF0);
    }
    gabi::call<u32>(0x0241406C, (u32)self->field_0xE8);
    u32 result = gabi::call<u32>(0x0237F88C, self, 0u);
    if ((flags & 1u) != 0u) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x02386FA8, initAndDestroyFlagged_02386FA8);
