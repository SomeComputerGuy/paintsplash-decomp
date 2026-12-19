#include "paintsplash.h"
#include "Class_0263FF98.h"

static void updateRangeWhenChanged_0263FF98(Class_0263FF98* self, u32 begin, u32 end)
{
    PAINTSPLASH_FUNC(0x0263FF98, void, self, begin, end);
    if (self->field_0x1C == begin && self->field_0x20 == end) {
        return;
    }
    if (gabi::call<u32>(0x0263FF68, self) != 0) {
        u32 holder = self->field_0x34; u32 function = gabi::load<u32>(holder + 0x44u); gabi::call_ptr<void>(function, self, begin, end);
    }
    self->field_0x20 = end; self->field_0x1C = begin;
}
VERIFY(0x0263FF98, updateRangeWhenChanged_0263FF98);
