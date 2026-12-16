#include "paintsplash.h"

struct Self0235867C {
    be<u32> mField0x0;
    be<s32> mCount0x4;
    u8 _pad0x10[0x10 - 0x4 - 0x4];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self0235867C, mField0x0, 0);
PAINTSPLASH_OFFSET(Self0235867C, mCount0x4, 4);
PAINTSPLASH_OFFSET(Self0235867C, mField0x10, 0x10);

static const u32 thresholdAddress0235867C = 0x10039574;

static void clearObject0235867C(Self0235867C* self)
{
    PAINTSPLASH_FUNC(0x0235867C, void, self);
    if (self->mCount0x4 <= 0) {
        u32 current = self->mField0x10;
        if (current != 0) {
            gabi::call<void>(0x02354090, current, 3u);
            self->mField0x10 = 0;
        }
        return;
    }
    u32 entry = self->mField0x0;
    for (s32 count = self->mCount0x4; ; ) {
        f32 value = gabi::load<f32>(entry + 0xF0u);
        if (value != gabi::load<f32>(thresholdAddress0235867C)) {
            u32 current = self->mField0x10;
            if (current == 0) {
                u32 result = gabi::call<u32>(0x02353F2C, 0u, gabi::ea(self));
                self->mField0x10 = result;
            }
            return;
        }
        --count;
        entry += 0x100u;
        if (count == 0) {
            u32 current = self->mField0x10;
            if (current != 0) {
                gabi::call<void>(0x02354090, current, 3u);
                self->mField0x10 = 0;
            }
            return;
        }
    }
}

VERIFY(0x0235867C, clearObject0235867C);
