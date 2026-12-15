#include "paintsplash.h"

struct Indexed0212EA6C {
    u8 _pad0x2C[0x2C];
    be<u32> mValue0x2C;
};

PAINTSPLASH_OFFSET(Indexed0212EA6C, mValue0x2C, 0x2C);

static void storeIndexedValue_0212EA6C(Indexed0212EA6C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0212EA6C, void, self, index, value);
    u32 byteOffset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    Indexed0212EA6C* slot = gabi::at<Indexed0212EA6C>(gabi::ea(self) + byteOffset);
    slot->mValue0x2C = value;
}

VERIFY(0x0212EA6C, storeIndexedValue_0212EA6C);
