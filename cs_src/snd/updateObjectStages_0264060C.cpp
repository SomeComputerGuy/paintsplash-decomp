#include "paintsplash.h"

struct StagesObj0264060C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(StagesObj0264060C, mField0x0, 0x0);

static void updateObjectStages_0264060C(StagesObj0264060C* obj)
{
    PAINTSPLASH_FUNC(0x0264060C, void, obj);
    gabi::call<void>(0x026403C4, obj, 1u);
    gabi::call<void>(0x02640578, obj, 1u, 1u);
    gabi::call<void>(0x0263FF98, obj, 0u, 4u);
}

VERIFY(0x0264060C, updateObjectStages_0264060C);
