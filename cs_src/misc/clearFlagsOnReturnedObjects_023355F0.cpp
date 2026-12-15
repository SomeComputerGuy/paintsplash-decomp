#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023355F0);

struct FlaggedObject023355F0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(FlaggedObject023355F0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FlaggedObject023355F0, mField0x8, 0x8);

static FlaggedObject023355F0* clearFlagsOnReturnedObjects_023355F0(u32 unusedArgR3, Object023355F0* self)
{
    PAINTSPLASH_FUNC(0x023355F0, FlaggedObject023355F0*, unusedArgR3, self);
    (void)unusedArgR3;
    gabi::call<void>(0x02333C84, self);
    FlaggedObject023355F0* obj = gabi::call<FlaggedObject023355F0*>(0x0231B2BC, self);
    obj->mField0x8 = obj->mField0x8 & 0xFFFFFFFDu;
    obj = gabi::call<FlaggedObject023355F0*>(0x0231B2BC, self);
    obj->mField0x4 = obj->mField0x4 & 0xFFBFFFFFu;
    return obj;
}

VERIFY(0x023355F0, clearFlagsOnReturnedObjects_023355F0);
