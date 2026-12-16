#include "paintsplash.h"

struct Object0211FBD8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0211FBD8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0211FBD8, mField0xC, 0xC);

static Object0211FBD8* createObject650C_0211FBD8(Object0211FBD8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0211FBD8, Object0211FBD8*, self, arg4, arg5);
    Object0211FBD8* object = self;
    if (object == nullptr) {
        object = gabi::call<Object0211FBD8*>(0x02413DAC, 0x12B8u);
        if (object == nullptr) return object;
    }
    gabi::call<void>(0x02122734, object, arg4, arg5);
    object->mField0x4 = 0x1001650Cu; object->mField0xC = 0x1001654Cu;
    gabi::call<void>(0x021385D4, gabi::ea(object) + 0x28u);
    return object;
}

VERIFY(0x0211FBD8, createObject650C_0211FBD8);
