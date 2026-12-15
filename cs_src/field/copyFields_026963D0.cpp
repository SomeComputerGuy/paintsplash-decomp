#include "paintsplash.h"

struct Copy026963D0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Copy026963D0, mField0x14, 0x14);

static void copyFields_026963D0(Copy026963D0* source, Copy026963D0* dest)
{
    PAINTSPLASH_FUNC(0x026963D0, void, source, dest);
    u32 field4 = source->mField0x4, field8 = source->mField0x8; dest->mField0x4 = field4; u32 fieldC = source->mField0xC, field0 = source->mField0x0; dest->mField0x8 = field8; u32 field10 = source->mField0x10; dest->mField0x0 = field0; dest->mField0x10 = field10; u32 field14 = source->mField0x14; dest->mField0xC = fieldC; dest->mField0x14 = field14;
}

VERIFY(0x026963D0, copyFields_026963D0);
