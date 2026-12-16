#include "paintsplash.h"

struct Object026B9A8C {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object026B9A8C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object026B9A8C, mField0xC, 0xC);
PAINTSPLASH_SIZE(Object026B9A8C, 0x10);

static Object026B9A8C* allocOrZeroObject_026B9A8C(Object026B9A8C* object)
{
    PAINTSPLASH_FUNC(0x026B9A8C, Object026B9A8C*, object);
    if (object == nullptr) {
        object = gabi::call<Object026B9A8C*>(0x02413DAC, 0x10u);
        if (object == nullptr) return object;
    }
    object->mField0xC = 0, object->mField0x8 = 0;
    return object;
}

VERIFY(0x026B9A8C, allocOrZeroObject_026B9A8C);
