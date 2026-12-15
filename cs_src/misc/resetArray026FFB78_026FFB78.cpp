#include "paintsplash.h"

struct Self026FFB78 {
    u8 _pad0x1A0[0x1A0];
    be<u32> mField0x1A0;
    u8 _pad0x1A4[0x2F8];
    be<u32> mCount0x49C;
};

PAINTSPLASH_OFFSET(Self026FFB78, mField0x1A0, 0x1A0);
PAINTSPLASH_OFFSET(Self026FFB78, mCount0x49C, 0x49C);

static u32 resetArray026FFB78(Self026FFB78* self)
{
    PAINTSPLASH_FUNC(0x026FFB78, u32, self);
    u32 count = self->mCount0x49C;
    u32 index = 0;
    if (!(index < count))
        return 1;
    u32 offset = 0;
    for (;;) {
        u32 result = gabi::call<u32>(0x026FFAB8, (u32)self->mField0x1A0);
        if ((s32)result != 0) {
            gabi::store<u32>(gabi::ea(self) + offset + 0x4A4, result);
            count = self->mCount0x49C;
            index++;
            offset += 0x4C8;
            if (!(index < count))
                return 1;
            continue;
        }
        if ((s32)index != 0) {
            u32 cursor = gabi::ea(self) - 0x24;
            u32 remaining = index;
            do {
                cursor += 0x4C8;
                gabi::call<void>(0x026EF10C, (u32)self->mField0x1A0, gabi::load<u32>(cursor));
                remaining--;
                gabi::store<u32>(cursor, 0);
            } while ((s32)remaining != 0);
        }
        return 0;
    }
}

VERIFY(0x026FFB78, resetArray026FFB78);
