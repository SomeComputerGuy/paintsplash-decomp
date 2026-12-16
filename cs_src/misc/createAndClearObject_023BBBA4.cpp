#include "paintsplash.h"

struct ClearableObject023BBBA4 {
    be<u32> mField0x0;
    be<u8> mField0x4;
    u8 _pad0x5[3];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(ClearableObject023BBBA4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(ClearableObject023BBBA4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ClearableObject023BBBA4, mField0x8, 0x8);
PAINTSPLASH_SIZE(ClearableObject023BBBA4, 0xC);

static u32 createAndClearObject_023BBBA4(ClearableObject023BBBA4* self)
{
    PAINTSPLASH_FUNC(0x023BBBA4, u32, self);
    ClearableObject023BBBA4* object = self;
    if (self == nullptr) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0xCu);
        if ((s32)allocated == 0) {
            return allocated;
        }
        object = gabi::at<ClearableObject023BBBA4>(allocated);
    }
    object->mField0x0 = 0, object->mField0x8 = 0, object->mField0x4 = 0;
    return gabi::ea(object);
}

VERIFY(0x023BBBA4, createAndClearObject_023BBBA4);
