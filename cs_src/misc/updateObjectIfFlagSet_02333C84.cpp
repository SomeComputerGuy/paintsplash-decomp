#include "paintsplash.h"

struct StateHolder02333C84 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(StateHolder02333C84, mField0x18, 0x18);

PAINTSPLASH_OPAQUE(Object02333C84);

static u32 updateObjectIfFlagSet_02333C84(Object02333C84* self)
{
    PAINTSPLASH_FUNC(0x02333C84, u32, self);
    u32 result = gabi::call<u32>(0x0225B5D8, self);
    if ((gabi::at<StateHolder02333C84>(result)->mField0x18 & 1u) != 0) {
        u32 updated = gabi::call<u32>(0x0226846C, self);
        result = gabi::call<u32>(0x0224FDCC, updated);
    }
    return result;
}

VERIFY(0x02333C84, updateObjectIfFlagSet_02333C84);
