#include "paintsplash.h"

struct Object02122198 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02122198, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02122198, mField0xC, 0xC);

static Object02122198* createObject6904_02122198(Object02122198* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02122198, Object02122198*, self, arg4, arg5);
    Object02122198* object = self;
    if (object == nullptr) {
        object = gabi::call<Object02122198*>(0x02413DAC, 0x12B8u);
        if (object == nullptr) return object;
    }
    gabi::call<void>(0x02122734, object, arg4, arg5);
    object->mField0x4 = 0x10016904u; object->mField0xC = 0x10016944u;
    gabi::call<void>(0x021385D4, gabi::ea(object) + 0x28u);
    return object;
}

VERIFY(0x02122198, createObject6904_02122198);
