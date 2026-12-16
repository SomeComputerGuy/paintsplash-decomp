#include "paintsplash.h"

struct Object023064BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object023064BC, mField0x0, 0);
PAINTSPLASH_OFFSET(Object023064BC, mField0x4, 4);
PAINTSPLASH_OFFSET(Object023064BC, mField0x8, 8);
PAINTSPLASH_OFFSET(Object023064BC, mField0xC, 0xC);

static Object023064BC* allocAndZero16_023064BC(Object023064BC* object)
{
    PAINTSPLASH_FUNC(0x023064BC, Object023064BC*, object);
    if (!object) {
        object = gabi::call<Object023064BC*>(0x02413DACu, 0x10u);
        if (!object) return object;
    }
    object->mField0xC = object->mField0x0 = object->mField0x8 = object->mField0x4 = 0;
    return object;
}

VERIFY(0x023064BC, allocAndZero16_023064BC);
