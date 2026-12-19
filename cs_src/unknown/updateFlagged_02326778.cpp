#include "paintsplash.h"
#include "Class_02326778.h"

static void updateFlagged_02326778(Class_02326778* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02326778, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x02325BC8, self->field_0x0.get(), 3u);
    if ((flags & 1) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02326778, updateFlagged_02326778);
