#include "paintsplash.h"
#include "Class_026B4C44.h"

struct SiblingEntry026B8778 {
    u8 _pad0xA44[0xA44];
    be<u32> mField0xA44;
};

PAINTSPLASH_OFFSET(SiblingEntry026B8778, mField0xA44, 0xA44);

struct SiblingOther026B8778 {
    u8 _pad0x34[0x34];
    be<u32> mIndex0x34;
};

PAINTSPLASH_OFFSET(SiblingOther026B8778, mIndex0x34, 0x34);

struct SiblingArg026B8778 {
    u8 _pad0x140[0x140];
    gptr<SiblingOther026B8778> mField0x140;
};

PAINTSPLASH_OFFSET(SiblingArg026B8778, mField0x140, 0x140);

static u32 getField0xA44_026B8778(Class_026B4C44* self, SiblingArg026B8778* arg)
{
    PAINTSPLASH_FUNC(0x026B8778, u32, self, arg);
    u32 index = self->mIndex0x9D4;
    if (index == 0) index = arg->mField0x140->mIndex0x34;
    return gabi::at<SiblingEntry026B8778>(gabi::ea(self) + index * 4)->mField0xA44;
}

VERIFY(0x026B8778, getField0xA44_026B8778);
