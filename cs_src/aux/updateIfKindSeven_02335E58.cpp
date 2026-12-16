#include "paintsplash.h"

static const u32 kTargetSlot02335E58 = 0x100B5178u;

struct Obj02335E58 {
    be<u32> mField0x0;
};

static void updateIfKindSeven_02335E58(u32 unused, Obj02335E58* obj)
{
    PAINTSPLASH_FUNC(0x02335E58, void, unused, obj);
    gabi::call<void>(0x0232EB40, obj); Obj02335E58* result = gabi::call<Obj02335E58*>(0x023205CC, obj);
    if (result->mField0x0.get() == 7u) {
        gabi::call<void>(0x02334180, gabi::load<u32>(kTargetSlot02335E58), 0u, obj, 0u);
    }
}

VERIFY(0x02335E58, updateIfKindSeven_02335E58);
