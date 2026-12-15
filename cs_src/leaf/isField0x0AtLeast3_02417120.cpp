#include "paintsplash.h"

struct Object02417120 {
    be<s32> mValue;
};

static u32 isField0x0AtLeast3_02417120(Object02417120* self)
{
    PAINTSPLASH_FUNC(0x02417120, u32, self);
    return self->mValue.get() >= 3 ? 1u : 0u;
}

VERIFY(0x02417120, isField0x0AtLeast3_02417120);
