#include "paintsplash.h"
#include "Class_02735B74.h"

static u32 find02735B74(Class_02735B74* self)
{
    PAINTSPLASH_FUNC(0x02735B74, u32, self);
    u32 index = self->mCount0x38 - 1u;
    u32 result = 0xFFFFFFFFu;
    while ((s32)index >= 0) {
        if (gabi::call<u32>(0x02735600, self, index) != 0) {
            result = index;
            break;
        }
        index -= 1u;
    }
    return result;
}

VERIFY(0x02735B74, find02735B74);
