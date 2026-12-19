#include "paintsplash.h"
#include "Class_02394404.h"

static u32 advanceIndexWrapReturnBase_02393D74(Class_02394404* self)
{
    PAINTSPLASH_FUNC(0x02393D74, u32, self);
    u32 index = self->mIndex0x140;
    self->mIndex0x140 = index + 1 - ppc_divwu(index + 1, self->mCount0x13C) * self->mCount0x13C;
    return self->mBase0x138 + (index << 3);
}

VERIFY(0x02393D74, advanceIndexWrapReturnBase_02393D74);
