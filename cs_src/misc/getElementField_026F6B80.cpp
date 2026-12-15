#include "paintsplash.h"

struct Obj026F6B80 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0xC[0xC - 8];
    be<u8> mByte0xC;
};
PAINTSPLASH_OFFSET(Obj026F6B80, mField0x0, 0);
PAINTSPLASH_OFFSET(Obj026F6B80, mField0x4, 4);
PAINTSPLASH_OFFSET(Obj026F6B80, mByte0xC, 0xC);

static u32 getElementField_026F6B80(Obj026F6B80* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F6B80, u32, self, index);
    if (self->mByte0xC == 0) {
        return 0;
    }
    u32 elementBase = (u32)self->mField0x4;
    u32 base = gabi::call<u32>(0x026F2358, (u32)self->mField0x0);
    u32 word = gabi::load<u32>(elementBase + index * 12u + 8u);
    return base + 8u + word;
}

VERIFY(0x026F6B80, getElementField_026F6B80);
