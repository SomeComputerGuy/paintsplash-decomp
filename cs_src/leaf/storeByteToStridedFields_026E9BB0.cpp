#include "paintsplash.h"

struct StridedObject026E9BB0 {
    u8 _pad0x157[0x157];
    be<u8> mByte0x157;
    u8 _pad0x368[0x210];
    be<s32> mCount0x368;
    u8 _pad0x384[0x18];
    be<u8> mByte0x384;
};

PAINTSPLASH_OFFSET(StridedObject026E9BB0, mByte0x157, 0x157);
PAINTSPLASH_OFFSET(StridedObject026E9BB0, mCount0x368, 0x368);
PAINTSPLASH_OFFSET(StridedObject026E9BB0, mByte0x384, 0x384);

static void storeByteToStridedFields_026E9BB0(StridedObject026E9BB0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E9BB0, void, self, value);
    for (s32 index = 0; index < self->mCount0x368.get(); ++index) {
        gabi::store<u8>(gabi::ea(self) + 0x157u + (u32)index * 0x1B4u, (u8)value);
    }
    self->mByte0x384 = (u8)value;
}

VERIFY(0x026E9BB0, storeByteToStridedFields_026E9BB0);
