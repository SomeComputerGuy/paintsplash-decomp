#include "paintsplash.h"

struct Self022DD4D0 {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
};

PAINTSPLASH_OFFSET(Self022DD4D0, mByte0x0, 0);
PAINTSPLASH_OFFSET(Self022DD4D0, mByte0x1, 1);

static void storeFlaggedBytes022DD4D0(Self022DD4D0* self, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x022DD4D0, void, self, value, flags);
    u32 anyFlag = 0;
    u32 firstFlag = anyFlag;
    if ((flags & 0x40u) != 0) {
        anyFlag = 1;
        firstFlag = anyFlag;
    }
    if ((flags & 0x100u) != 0) {
        anyFlag = 1;
    }
    if ((flags & 0x8u) != 0) {
        anyFlag = 1;
    }
    if ((flags & 0x10u) != 0) {
        anyFlag = 1;
    }
    if ((flags & 0x20u) != 0) {
        anyFlag = 1;
    }
    gabi::call<void>(0x0225165C, gabi::at<u8>(gabi::ea(self) + 0xCu), value, flags);
    if (anyFlag != 0) {
        self->mByte0x0 = (u8)value;
    }
    if (firstFlag != 0) {
        self->mByte0x1 = (u8)value;
    }
}

VERIFY(0x022DD4D0, storeFlaggedBytes022DD4D0);
