#include "paintsplash.h"

struct Source0263E758 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Source0263E758, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source0263E758, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source0263E758, mField0x8, 0x8);

struct Object0263E758 {
    u8 _pad0x144[0x144];
    be<u32> mField0x144;
    be<u32> mField0x148;
    be<u32> mField0x14C;
    be<u32> mField0x150;
    be<u32> mField0x154;
    be<u8> mByte0x158;
};

PAINTSPLASH_OFFSET(Object0263E758, mField0x144, 0x144);
PAINTSPLASH_OFFSET(Object0263E758, mField0x148, 0x148);
PAINTSPLASH_OFFSET(Object0263E758, mField0x14C, 0x14C);
PAINTSPLASH_OFFSET(Object0263E758, mField0x150, 0x150);
PAINTSPLASH_OFFSET(Object0263E758, mField0x154, 0x154);
PAINTSPLASH_OFFSET(Object0263E758, mByte0x158, 0x158);

static void storeFieldsAt0x144_0263E758(Object0263E758* self, u32 field0x144Value, Source0263E758* source, u32 field0x154Value, u8 byte0x158Value)
{
    PAINTSPLASH_FUNC(0x0263E758, void, self, field0x144Value, source, field0x154Value, byte0x158Value);
    u32 sourceField0x8 = source->mField0x8;
    self->mField0x148 = source->mField0x0, self->mField0x14C = source->mField0x4, self->mField0x144 = field0x144Value, self->mField0x150 = sourceField0x8, self->mField0x154 = field0x154Value, self->mByte0x158 = byte0x158Value;
}

VERIFY(0x0263E758, storeFieldsAt0x144_0263E758);
