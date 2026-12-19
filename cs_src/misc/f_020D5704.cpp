#include "paintsplash.h"
#include "Class_10011048.h"

static u32 find020D5704(Class_10011048* self, u32 param)
{
    PAINTSPLASH_FUNC(0x020D5704, u32, self, param);
    u32 index = 0;
    if (!(index < (u32)self->field_0x1FB4)) {
        return 0;
    }
    u32 offset = 0;
    for (;;) {
        u32 array = self->field_0x1FB0;
        u32 elem = gabi::load<u32>(array + offset);
        if (gabi::call<s32>(0x020FB594, elem, param) != 0) {
            return gabi::load<u32>(gabi::load<u32>(gabi::ea(self) + 0x1FB0) + offset);
        }
        ++index;
        offset += 4;
        if (!(index < (u32)self->field_0x1FB4)) {
            break;
        }
    }
    return 0;
}

VERIFY(0x020D5704, find020D5704);
