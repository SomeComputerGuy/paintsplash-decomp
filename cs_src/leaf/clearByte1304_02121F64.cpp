#include "paintsplash.h"

struct ObjectclearByte1304_02121F64 {
    u8 _pad0x1304[0x1304];
    be<u8> mField0x1304;
};

PAINTSPLASH_OFFSET(ObjectclearByte1304_02121F64, mField0x1304, 0x1304);

static void clearByte1304_02121F64(ObjectclearByte1304_02121F64* self)
{
    PAINTSPLASH_FUNC(0x02121F64, void, self);
    self->mField0x1304 = 0;
}

VERIFY(0x02121F64, clearByte1304_02121F64);
