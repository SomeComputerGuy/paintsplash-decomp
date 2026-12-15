#include "paintsplash.h"

struct Self02323854 {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
    u8 _pad0x2[0x58 - 0x2];
    be<u32> mField0x58;
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Self02323854, mByte0x0, 0);
PAINTSPLASH_OFFSET(Self02323854, mByte0x1, 1);
PAINTSPLASH_OFFSET(Self02323854, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self02323854, mField0x5C, 0x5C);

static void storeFlaggedBytes02323854(Self02323854* self, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x02323854, void, self, value, flags);
    u32 anyFlag = 0;
    u32 firstFlag = anyFlag;
    if ((flags & 0x40u) != 0) {
        anyFlag = 1;
        firstFlag = anyFlag;
    }
    if ((flags & 0x10u) != 0) {
        anyFlag = 1;
    }
    if ((flags & 0x20u) != 0) {
        anyFlag = 1;
    }
    gabi::call<void>(0x0225165C, gabi::at<u8>(gabi::ea(self) + 0xCu), value, flags);
    if (anyFlag != 0) {
        if (value != 0) {
            self->mField0x5C = ~self->mField0x58.get();
        }
        self->mByte0x0 = (u8)value;
    }
    if (firstFlag != 0) {
        self->mByte0x1 = (u8)value;
    }
}

VERIFY(0x02323854, storeFlaggedBytes02323854);
