#include "paintsplash.h"

struct Object026A35B0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object026A35B0, mField0xC, 0xC);
PAINTSPLASH_SIZE(Object026A35B0, 0x10);

static Object026A35B0* allocOrInitObject_026A35B0(Object026A35B0* object)
{
    PAINTSPLASH_FUNC(0x026A35B0, Object026A35B0*, object);
    if (object == nullptr) {
        object = gabi::call<Object026A35B0*>(0x02413DAC, 0x10u);
        if (object == nullptr) return object;
    }
    object = gabi::call<Object026A35B0*>(0x026A3590, object), object->mField0xC = 0;
    return object;
}

VERIFY(0x026A35B0, allocOrInitObject_026A35B0);
