#include "paintsplash.h"

struct Object02617AC4 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Object02617AC4, mField0x58, 0x58);

static u32 checkGlobalState02617AC4()
{
    PAINTSPLASH_FUNC(0x02617AC4, u32);
    if (gabi::call<u32>(0x0261295C, gabi::call<Object02617AC4*>(0x02611510)) != 0) {
        return 1u;
    }
    Object02617AC4* object = gabi::call<Object02617AC4*>(0x02611510);
    if (gabi::call<u32>(0x02429260, (u32)object->mField0x58) == 0) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x02617AC4, checkGlobalState02617AC4);
