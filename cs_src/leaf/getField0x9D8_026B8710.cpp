#include "paintsplash.h"

struct SiblingEntry026B8710 {
    u8 _pad0x9D8[0x9D8];
    be<u32> mField0x9D8;
};

PAINTSPLASH_OFFSET(SiblingEntry026B8710, mField0x9D8, 0x9D8);

struct SiblingOther026B8710 {
    u8 _pad0x34[0x34];
    be<u32> mIndex0x34;
};

PAINTSPLASH_OFFSET(SiblingOther026B8710, mIndex0x34, 0x34);

struct SiblingArg026B8710 {
    u8 _pad0x140[0x140];
    gptr<SiblingOther026B8710> mField0x140;
};

PAINTSPLASH_OFFSET(SiblingArg026B8710, mField0x140, 0x140);

struct SiblingSelf026B8710 {
    u8 _pad0x9D4[0x9D4];
    be<u32> mIndex0x9D4;
};

PAINTSPLASH_OFFSET(SiblingSelf026B8710, mIndex0x9D4, 0x9D4);

static u32 getField0x9D8_026B8710(SiblingSelf026B8710* self, SiblingArg026B8710* arg)
{
    PAINTSPLASH_FUNC(0x026B8710, u32, self, arg);
    u32 index = self->mIndex0x9D4;
    if (index == 0) index = arg->mField0x140->mIndex0x34;
    return gabi::at<SiblingEntry026B8710>(gabi::ea(self) + index * 4)->mField0x9D8;
}

VERIFY(0x026B8710, getField0x9D8_026B8710);
