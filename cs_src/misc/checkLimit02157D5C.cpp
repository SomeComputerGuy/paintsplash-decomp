#include "paintsplash.h"
#include "g_globals.h"

struct LimitHolder02157D5C {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct LimitSelf02157D5C {
    u8 _pad0x4[0x4];
    gptr<LimitHolder02157D5C> mHolder0x4;
};

PAINTSPLASH_OFFSET(LimitHolder02157D5C, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(LimitSelf02157D5C, mHolder0x4, 0x4);

static s32 checkLimit02157D5C(LimitSelf02157D5C* self, u32 arg2, u32 arg3, f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x02157D5C, s32, self, arg2, arg3, value1, value2, value3);
    if (gabi::call_ptr<s32>(self->mHolder0x4->mFunc0x34.get(), self, arg2, arg3, value1, value2, value3) == 0) {
        return 0;
    }
    if (value2 < g_1001B0CC.get()) {
        return 0;
    }
    s32 result = gabi::call<s32>(0x02157AE4, self, arg2, arg3, value1, value2, value3);
    if (result != 0) {
        return result;
    }
    return 0;
}

VERIFY(0x02157D5C, checkLimit02157D5C);
