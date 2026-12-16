#include "paintsplash.h"

struct Object02122734 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02122734, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02122734, mField0xC, 0xC);

static Object02122734* allocateAndInitObject_02122734(Object02122734* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02122734, Object02122734*, self, arg4, arg5);
    Object02122734* object = self;
    if (object == nullptr) {
        object = gabi::call<Object02122734*>(0x02413DAC, 0x20u);
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x0211F68C, object, arg4, arg5);
    object->mField0x4 = 0x10016A20u, object->mField0xC = 0x10016A60u;
    return object;
}

VERIFY(0x02122734, allocateAndInitObject_02122734);
