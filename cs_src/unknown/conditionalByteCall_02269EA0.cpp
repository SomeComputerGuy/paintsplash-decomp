#include "paintsplash.h"

struct BytePairObject_02269EA0 {
    u8 _pad0x0[4];
    be<u8> mByte0x04;
    be<u8> mByte0x05;
};

struct OpaqueObject_02269EA0 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(BytePairObject_02269EA0, mByte0x04, 4);
PAINTSPLASH_OFFSET(BytePairObject_02269EA0, mByte0x05, 5);

static void conditionalByteCall_02269EA0(BytePairObject_02269EA0* self, OpaqueObject_02269EA0* target)
{
    PAINTSPLASH_FUNC(0x02269EA0, void, self, target);
    if (gabi::call<u32>(0x021C888C, target) != 0) {
        gabi::call<void>(0x021C8ADC, target, (u32)self->mByte0x04, (u32)self->mByte0x05);
    }
}

VERIFY(0x02269EA0, conditionalByteCall_02269EA0);
