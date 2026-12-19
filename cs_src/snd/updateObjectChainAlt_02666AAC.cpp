#include "paintsplash.h"
#include "Class_02665EF8.h"

static void updateObjectChainAlt_02666AAC(Class_02665EF8* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02666AAC, void, obj, arg2);
    u32 res = gabi::call<u32>(0x0266AEF4, obj->field_0x0.get());
    u32 res2 = gabi::call<u32>(0x02651940, res, arg2);
    gabi::call<void>(0x02666AA4, obj, res2);
}

VERIFY(0x02666AAC, updateObjectChainAlt_02666AAC);
