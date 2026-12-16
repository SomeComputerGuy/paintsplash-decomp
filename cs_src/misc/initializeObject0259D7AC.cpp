#include "paintsplash.h"

struct Self0259D7AC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x28[0x28 - 0x18 - 0x4];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Self0259D7AC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self0259D7AC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self0259D7AC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0259D7AC, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self0259D7AC, mField0x28, 0x28);

static u32 initializeObject0259D7AC(Self0259D7AC* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0259D7AC, u32, self, first, second);
    u32 base = gabi::ea(self);
    if (self == nullptr) {
        base = gabi::call<u32>(0x02413DAC, 0x2Cu);
        if (base == 0) {
            return base;
        }
    }
    Self0259D7AC* object = gabi::at<Self0259D7AC>(base);
    gabi::call<void>(0x025CB560, base, first, second);
    gabi::call<void>(0x025CB664, base + 0x10u);
    object->mField0xC = 0x100863E4u, object->mField0x18 = 0x10086444u;
    if (base + 0x20u == 0) {
        u32 memory = gabi::call<u32>(0x02413DAC, 8u);
        if ((s32)memory != 0) {
            gabi::store<u32>(memory + 0x4u, 0u), gabi::store<u32>(memory, 0u);
        }
    } else {
        gabi::store<u32>(base + 0x24u, 0u), gabi::store<u32>(base + 0x20u, 0u);
    }
    object->mField0x28 = 0;
    return base;
}

VERIFY(0x0259D7AC, initializeObject0259D7AC);
