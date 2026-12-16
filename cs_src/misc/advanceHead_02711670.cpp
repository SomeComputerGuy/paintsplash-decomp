#include "paintsplash.h"

struct Obj02711670 {
    be<u32> mIndex0x0;
    be<u32> mEnd0x4;
    u8 _pad0xC[4];
    be<u32> mBase0xC;
};

PAINTSPLASH_OFFSET(Obj02711670, mIndex0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02711670, mEnd0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02711670, mBase0xC, 0xC);

static u32 advanceHead_02711670(Obj02711670* self)
{
    PAINTSPLASH_FUNC(0x02711670, u32, self);
    u32 end = self->mEnd0x4; u32 index = self->mIndex0x0;
    if (end == index) {
        return 0;
    }
    u32 element = self->mBase0xC + index * 0x88;
    u32 result = gabi::call<u32>(0x02711588, self, index);
    self->mIndex0x0 = result;
    return element;
}

VERIFY(0x02711670, advanceHead_02711670);
