#include "paintsplash.h"

struct Elem16_02099844 {
    u8 _pad0x10[0x10];
};

struct ElemArrayHolder02099844 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ElemArrayHolder02099844, mData, 0x0);

static Elem16_02099844* elementAt_02099844(ElemArrayHolder02099844* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02099844, Elem16_02099844*, self, index);
    return gabi::at<Elem16_02099844>(self->mData + (index << 4));
}

VERIFY(0x02099844, elementAt_02099844);
