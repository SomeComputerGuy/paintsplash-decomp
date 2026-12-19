#include "paintsplash.h"
#include "Class_02269E34.h"

static void raiseCountIfNeeded_02269E34(Class_02269E34* object, u32 source)
{
    PAINTSPLASH_FUNC(0x02269E34, void, object, source);
    u32 resolved = gabi::call<u32>(0x023C062C, source);
    if (resolved == 0u) {
        return;
    }
    s32 count = gabi::load<s32>(resolved);
    if (count < 0) {
        return;
    }
    s32 next = count + 1;
    gabi::FrameLocal<u32> nextSlot(8u);
    gabi::store<u32>(nextSlot.a, (u32)next);
    s32 field = (s32)object->field_0x4.get();
    u32 sourceAddress = field < next ? nextSlot.a : gabi::ea(object) + 4u;
    u32 sink = sourceAddress - (field < next ? nextSlot.a : gabi::ea(object) + 4u);
    gabi::store<u32>(gabi::ea(object) + 4u, gabi::load<u32>(sourceAddress) - sink);
}

VERIFY(0x02269E34, raiseCountIfNeeded_02269E34);
