#include "paintsplash.h"

struct ClearableObject023FFBBC {
    u8 _pad0xC[0xC];
    be<u8> mField0xC;
    be<u8> mField0xD;
    be<u8> mField0xE;
    u8 _pad0xF;
};

PAINTSPLASH_OFFSET(ClearableObject023FFBBC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ClearableObject023FFBBC, mField0xD, 0xD);
PAINTSPLASH_OFFSET(ClearableObject023FFBBC, mField0xE, 0xE);
PAINTSPLASH_SIZE(ClearableObject023FFBBC, 0x10);

static u32 createAndClearObject_023FFBBC(ClearableObject023FFBBC* self)
{
    PAINTSPLASH_FUNC(0x023FFBBC, u32, self);
    ClearableObject023FFBBC* object = self;
    if (self == nullptr) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x10u);
        if ((s32)allocated == 0) {
            return allocated;
        }
        object = gabi::at<ClearableObject023FFBBC>(allocated);
    }
    object->mField0xC = 0, object->mField0xE = 0, object->mField0xD = 0;
    return gabi::ea(object);
}

VERIFY(0x023FFBBC, createAndClearObject_023FFBBC);
