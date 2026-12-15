#include "paintsplash.h"

struct InitObjectSelf02004424 {
    be<u32> mField0x0;
    be<u8> mField0x4;
    u8 _pad0x5[0x8 - 0x5];
    be<u32> mField0x8;
    u8 _pad0xC[0x10 - 0xC];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x1C[0x20 - 0x1C];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(InitObjectSelf02004424, mField0x4, 0x4);
PAINTSPLASH_OFFSET(InitObjectSelf02004424, mField0x8, 0x8);
PAINTSPLASH_OFFSET(InitObjectSelf02004424, mField0x10, 0x10);
PAINTSPLASH_OFFSET(InitObjectSelf02004424, mField0x14, 0x14);
PAINTSPLASH_OFFSET(InitObjectSelf02004424, mField0x18, 0x18);
PAINTSPLASH_OFFSET(InitObjectSelf02004424, mField0x20, 0x20);

static InitObjectSelf02004424* initObject_02004424(InitObjectSelf02004424* self, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02004424, InitObjectSelf02004424*, self, arg2, arg3, arg4);
    InitObjectSelf02004424* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<InitObjectSelf02004424*>(0x02413DAC, 0x28);
        if (obj == nullptr) return obj;
    }
    obj->mField0x8 = arg4, obj->mField0x14 = 0, obj->mField0x4 = 0, obj->mField0x20 = 0x100015FCu, obj->mField0x10 = 0, obj->mField0x18 = 0, obj->mField0x0 = 1, gabi::call<void>(0x020042C4, obj, arg2, arg3);
    return obj;
}

VERIFY(0x02004424, initObject_02004424);
