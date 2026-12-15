#include "paintsplash.h"

struct Object02122060 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02122060, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02122060, mField0xC, 0xC);

static Object02122060* allocateAndInitObject_02122060(Object02122060* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02122060, Object02122060*, self, arg4, arg5);
    Object02122060* object = self;
    if (object == nullptr) {
        object = gabi::call<Object02122060*>(0x02413DAC, 0x20u);
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x0211F68C, object, arg4, arg5);
    object->mField0x4 = 0x10016870u, object->mField0xC = 0x100168B0u;
    return object;
}

VERIFY(0x02122060, allocateAndInitObject_02122060);
