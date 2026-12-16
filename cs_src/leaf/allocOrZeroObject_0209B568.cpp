#include "paintsplash.h"

struct Object0209B568 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[8];
};

PAINTSPLASH_SIZE(Object0209B568, 0x14);

static Object0209B568* allocOrZeroObject_0209B568(Object0209B568* object)
{
    PAINTSPLASH_FUNC(0x0209B568, Object0209B568*, object);
    if (object == nullptr) {
        object = gabi::call<Object0209B568*>(0x02413DAC, 0x14u);
        if (object == nullptr) return object;
    }
    object->mField0x0 = 0, object->mField0x8 = 0, object->mField0x4 = 0;
    return object;
}

VERIFY(0x0209B568, allocOrZeroObject_0209B568);
