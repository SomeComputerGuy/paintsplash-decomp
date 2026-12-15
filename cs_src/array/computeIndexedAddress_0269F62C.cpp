#include "paintsplash.h"

struct Owner0269F62C {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
    u8 _pad0x2[0x5A];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Owner0269F62C, mField0x5C, 0x5C);

static u8* computeIndexedAddress_0269F62C(Owner0269F62C* self, u32 stride)
{
    PAINTSPLASH_FUNC(0x0269F62C, u8*, self, stride);
    u32 count = self->mField0x5C, end = 0u;
    if ((s32)count != 0) {
        end = gabi::ea(self) + 0x5Cu + count;
    }
    u32 offset = ((u32)self->mByte0x0 + (u32)self->mByte0x1) << 2;
    return gabi::at<u8>(end + offset * stride);
}

VERIFY(0x0269F62C, computeIndexedAddress_0269F62C);
