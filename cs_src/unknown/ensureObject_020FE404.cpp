#include "paintsplash.h"

struct Sub020FE404 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object020FE404 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    Sub020FE404 mSub0x8;
};

PAINTSPLASH_OFFSET(Sub020FE404, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Sub020FE404, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Sub020FE404, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object020FE404, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object020FE404, mSub0x8, 0x8);

static Object020FE404* ensureObject_020FE404(Object020FE404* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020FE404, Object020FE404*, self, value);
    Object020FE404* object = self;
    if (object == nullptr) {
        object = gabi::call<Object020FE404*>(0x02413DAC, 0x1Cu);
        if (object == nullptr) {
            return object;
        }
    }
    u32 subAddress = gabi::ea(object) + 8u;
    if (subAddress == 0) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x14u);
        if (allocated != 0) {
            Sub020FE404* sub = gabi::at<Sub020FE404>(allocated);
            sub->mField0x0 = 0, sub->mField0x8 = 0, sub->mField0x4 = 0;
        }
    } else {
        Sub020FE404* sub = gabi::at<Sub020FE404>(subAddress);
        sub->mField0x0 = 0, sub->mField0x8 = 0, sub->mField0x4 = 0;
    }
    object->mField0x0 = value;
    gabi::call<void>(0x020FE324, object);
    return object;
}

VERIFY(0x020FE404, ensureObject_020FE404);
