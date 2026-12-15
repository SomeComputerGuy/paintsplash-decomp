#include "paintsplash.h"

struct Owner02393D74 {
    u8 _pad0x138[0x138];
    be<u32> mBase0x138;
    be<u32> mCount0x13C;
    be<u32> mIndex0x140;
};

PAINTSPLASH_OFFSET(Owner02393D74, mBase0x138, 0x138);
PAINTSPLASH_OFFSET(Owner02393D74, mCount0x13C, 0x13C);
PAINTSPLASH_OFFSET(Owner02393D74, mIndex0x140, 0x140);

static u32 advanceIndexWrapReturnBase_02393D74(Owner02393D74* self)
{
    PAINTSPLASH_FUNC(0x02393D74, u32, self);
    u32 index = self->mIndex0x140;
    self->mIndex0x140 = index + 1 - ppc_divwu(index + 1, self->mCount0x13C) * self->mCount0x13C;
    return self->mBase0x138 + (index << 3);
}

VERIFY(0x02393D74, advanceIndexWrapReturnBase_02393D74);
