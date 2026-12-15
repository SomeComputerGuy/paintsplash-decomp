#include "paintsplash.h"

struct Self0214E488 {
    u8 _pad0x2EC[0x2EC];
    be<u32> mField0x2EC;
};

PAINTSPLASH_OFFSET(Self0214E488, mField0x2EC, 0x2EC);

static u32 resolveField0x2EC_0214E488(Self0214E488* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0214E488, u32, self, argument);
    u32 field = self->mField0x2EC;
    if (field == 0) {
        return 1;
    }
    u32 stageResult = gabi::call<u32>(0x0225A598, field);
    return gabi::call<u32>(0x021C7658, stageResult, argument);
}

VERIFY(0x0214E488, resolveField0x2EC_0214E488);
