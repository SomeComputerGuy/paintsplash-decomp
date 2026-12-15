#include "paintsplash.h"

struct Object0212165C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0212165C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0212165C, mField0xC, 0xC);

static Object0212165C* createObject674C_0212165C(Object0212165C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0212165C, Object0212165C*, self, arg4, arg5);
    Object0212165C* object = self;
    if (object == nullptr) {
        object = gabi::call<Object0212165C*>(0x02413DAC, 0x12B8u);
        if (object == nullptr) return object;
    }
    gabi::call<void>(0x02122734, object, arg4, arg5);
    object->mField0x4 = 0x1001674Cu; object->mField0xC = 0x1001678Cu;
    gabi::call<void>(0x021385D4, gabi::ea(object) + 0x28u);
    return object;
}

VERIFY(0x0212165C, createObject674C_0212165C);
