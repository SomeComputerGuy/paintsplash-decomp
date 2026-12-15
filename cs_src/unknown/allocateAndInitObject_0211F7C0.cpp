#include "paintsplash.h"

struct Object0211F7C0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0211F7C0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0211F7C0, mField0xC, 0xC);

static Object0211F7C0* allocateAndInitObject_0211F7C0(Object0211F7C0* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0211F7C0, Object0211F7C0*, self, arg4, arg5);
    Object0211F7C0* object = self;
    if (object == nullptr) {
        object = gabi::call<Object0211F7C0*>(0x02413DAC, 0x20u);
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x0211F68C, object, arg4, arg5);
    object->mField0x4 = 0x10016474u, object->mField0xC = 0x100164B4u;
    return object;
}

VERIFY(0x0211F7C0, allocateAndInitObject_0211F7C0);
