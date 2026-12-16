#include "paintsplash.h"

struct Self0225BA84 {
    u8 _pad0x244[0x244];
    be<u32> mField0x244;
};

PAINTSPLASH_OFFSET(Self0225BA84, mField0x244, 0x244);

static u32 initializeField0x244_0225BA84(Self0225BA84* self)
{
    PAINTSPLASH_FUNC(0x0225BA84, u32, self);
    gabi::Local<be<u32>> localValue;
    *localValue = gabi::call<u32>(0x02272504, 0u);
    gabi::call<void>(0x0226AEE8, gabi::at<be<u32>>(gabi::ea(self) + 0x244), localValue.get());
    return *localValue;
}

VERIFY(0x0225BA84, initializeField0x244_0225BA84);
