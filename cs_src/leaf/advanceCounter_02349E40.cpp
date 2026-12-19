#include "paintsplash.h"
#include "Class_02349E40.h"

static u32 advanceCounter_02349E40(Class_02349E40* self, s32 amount)
{
    PAINTSPLASH_FUNC(0x02349E40, u32, self, amount);
    u32 current = self->mCurrent0x18;
    if (amount != 0) {
        u32 remaining = self->mLimit0x14 - current;
        if (remaining != 0) {
            u32 result = 0, delta = (u32)amount;
            if (remaining < delta) {
                delta = remaining, result = 6;
            }
            self->mCurrent0x18 = current + delta;
            return result;
        }
        return 6;
    }
    return 5;
}

VERIFY(0x02349E40, advanceCounter_02349E40);
