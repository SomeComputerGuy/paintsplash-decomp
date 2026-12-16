#include "paintsplash.h"

struct Object02099884 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[8];
};

PAINTSPLASH_SIZE(Object02099884, 0x14);

static Object02099884* allocOrZeroObject_02099884(Object02099884* object)
{
    PAINTSPLASH_FUNC(0x02099884, Object02099884*, object);
    if (object == nullptr) {
        object = gabi::call<Object02099884*>(0x02413DAC, 0x14u);
        if (object == nullptr) return object;
    }
    object->mField0x0 = 0, object->mField0x8 = 0, object->mField0x4 = 0;
    return object;
}

VERIFY(0x02099884, allocOrZeroObject_02099884);
