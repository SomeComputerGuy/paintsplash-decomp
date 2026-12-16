#include "paintsplash.h"

struct Object024020D4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object024020D4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object024020D4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object024020D4, mField0xC, 0xC);
PAINTSPLASH_SIZE(Object024020D4, 0x10);

static Object024020D4* createObject16024020D4(Object024020D4* object)
{
    PAINTSPLASH_FUNC(0x024020D4, Object024020D4*, object);
    if (object == nullptr) {
        object = gabi::at<Object024020D4>(gabi::call<u32>(0x02413DAC, 0x10u));
        if (object == nullptr) {
            return object;
        }
    }
    *gabi::at<be<u8>>(gabi::ea(object) + 0x8u) = 0;
    u32 maskedValue = object->mField0x8 & 0xFF3FFFFFu; object->mField0x0 = 0; object->mField0x4 = 0xFFFFFFFFu;
    object->mField0x8 = maskedValue, object->mField0xC = 0;
    return object;
}

VERIFY(0x024020D4, createObject16024020D4);
