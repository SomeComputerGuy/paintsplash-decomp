#include "paintsplash.h"

struct CounterHolder02349E40 {
    u8 _pad0x14[0x14];
    be<u32> mLimit0x14;
    be<u32> mCurrent0x18;
};

PAINTSPLASH_OFFSET(CounterHolder02349E40, mLimit0x14, 0x14);
PAINTSPLASH_OFFSET(CounterHolder02349E40, mCurrent0x18, 0x18);

static u32 advanceCounter_02349E40(CounterHolder02349E40* self, s32 amount)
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
