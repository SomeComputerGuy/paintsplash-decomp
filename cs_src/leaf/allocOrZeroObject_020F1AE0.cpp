#include "paintsplash.h"

struct Object020F1AE0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[8];
};

PAINTSPLASH_SIZE(Object020F1AE0, 0x14);

static Object020F1AE0* allocOrZeroObject_020F1AE0(Object020F1AE0* object)
{
    PAINTSPLASH_FUNC(0x020F1AE0, Object020F1AE0*, object);
    if (object == nullptr) {
        object = gabi::call<Object020F1AE0*>(0x02413DAC, 0x14u);
        if (object == nullptr) return object;
    }
    object->mField0x0 = 0, object->mField0x8 = 0, object->mField0x4 = 0;
    return object;
}

VERIFY(0x020F1AE0, allocOrZeroObject_020F1AE0);
