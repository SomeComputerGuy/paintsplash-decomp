#include "paintsplash.h"

struct LinkedObj0260C5DC {
    u8 _pad0x0[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(LinkedObj0260C5DC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(LinkedObj0260C5DC, mField0x4C, 0x4C);

static void updateLinkedObject_0260C5DC(LinkedObj0260C5DC* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0260C5DC, void, obj, arg2);
    u32 mid = gabi::call<u32>(0x02130128, obj->mField0x4C.get(), arg2);
    f32 rate = gabi::call<f32>(0x024262FC, gabi::load<u32>(mid), 0u);
    gabi::call<void>(0x02632344, obj->mField0x48.get(), 0x1008EB3Cu, 0u, rate);
}

VERIFY(0x0260C5DC, updateLinkedObject_0260C5DC);
