#include "paintsplash.h"

struct Self0216C868 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0x0C[0x04];
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self0216C868, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Self0216C868, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self0216C868, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self0216C868, mField0x14, 0x14);

static Self0216C868* allocateOrInitObject_0216C868(Self0216C868* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0216C868, Self0216C868*, self, value);
    Self0216C868* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Self0216C868*>(0x02413DAC, 0x18u);
        if (obj == nullptr) return obj;
    }
    gabi::call<void>(0x02130248, obj);
    obj->mField0x0C = value, obj->mField0x04 = 0x1001C1FCu, obj->mField0x14 = 0, obj->mField0x10 = 0;
    return obj;
}

VERIFY(0x0216C868, allocateOrInitObject_0216C868);
