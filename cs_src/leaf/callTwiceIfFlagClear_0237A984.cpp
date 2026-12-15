#include "paintsplash.h"

struct Object0237A984 {
    u8 _pad0x74[0x74];
    be<u8> mField0x74;
    u8 _pad0x75[0x23];
    be<u8> mField0x98;
};

PAINTSPLASH_OFFSET(Object0237A984, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object0237A984, mField0x98, 0x98);

static u32 callTwiceIfFlagClear_0237A984(Object0237A984* self)
{
    PAINTSPLASH_FUNC(0x0237A984, u32, self);
    u32 result = gabi::ea(self);
    if ((s32)(u32)self->mField0x74 != 0) {
        result = gabi::call<u32>(0x02414A40, &self->mField0x98);
        if (result != 0) {
            result = gabi::call<u32>(0x02414A40, &self->mField0x98);
            result = gabi::call<u32>(0x02390280, result);
        }
    }
    return result;
}

VERIFY(0x0237A984, callTwiceIfFlagClear_0237A984);
