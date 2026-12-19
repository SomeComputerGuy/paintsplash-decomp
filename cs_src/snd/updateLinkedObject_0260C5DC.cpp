#include "paintsplash.h"
#include "Class_0260C7E4.h"

static void updateLinkedObject_0260C5DC(Class_0260C7E4* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0260C5DC, void, obj, arg2);
    u32 mid = gabi::call<u32>(0x02130128, obj->field_0x4C.get(), arg2);
    f32 rate = gabi::call<f32>(0x024262FC, gabi::load<u32>(mid), 0u);
    gabi::call<void>(0x02632344, obj->field_0x48.get(), 0x1008EB3Cu, 0u, rate);
}

VERIFY(0x0260C5DC, updateLinkedObject_0260C5DC);
