#include "paintsplash.h"

struct ChainObj02666AAC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(ChainObj02666AAC, mField0x0, 0x0);

static void updateObjectChainAlt_02666AAC(ChainObj02666AAC* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02666AAC, void, obj, arg2);
    u32 res = gabi::call<u32>(0x0266AEF4, obj->mField0x0.get());
    u32 res2 = gabi::call<u32>(0x02651940, res, arg2);
    gabi::call<void>(0x02666AA4, obj, res2);
}

VERIFY(0x02666AAC, updateObjectChainAlt_02666AAC);
