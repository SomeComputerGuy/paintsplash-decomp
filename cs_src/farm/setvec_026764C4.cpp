#include "paintsplash.h"

struct Vec3u026764C4 {
    be<u32> mValues[3];
};

struct Obj026764C4 {
    u8 _pad0x00[0x0C];
    be<u32> mValue0x0C;
    be<u32> mValue0x10;
    be<u32> mValue0x14;
    u8 _pad0x18[0x19];
    be<u8> mField0x31;
};

PAINTSPLASH_OFFSET(Obj026764C4, mValue0x0C, 0x0C);
PAINTSPLASH_OFFSET(Obj026764C4, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(Obj026764C4, mValue0x14, 0x14);
PAINTSPLASH_OFFSET(Obj026764C4, mField0x31, 0x31);

static u32 setVec026764C4(Obj026764C4* self, Vec3u026764C4* src, u32 skipCheck)
{
    PAINTSPLASH_FUNC(0x026764C4, u32, self, src, skipCheck);
    u32 result = gabi::ea(self);
    if (skipCheck == 0) {
        result = gabi::call<u32>(0x0267638C, gabi::at<u8>(gabi::ea(self) + 0x0Cu));
        if (result != 0) {
            return result;
        }
    }
    self->mValue0x0C = src->mValues[0].get(), self->mValue0x10 = src->mValues[1].get(), self->mField0x31 = 0, self->mValue0x14 = src->mValues[2].get();
    return result;
}

VERIFY(0x026764C4, setVec026764C4);
