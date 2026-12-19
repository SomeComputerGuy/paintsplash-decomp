#include "paintsplash.h"
#include "Class_020FE310.h"

static u32 isField0x0Value0x50_020FE310(Class_020FE310* self)
{
    PAINTSPLASH_FUNC(0x020FE310, u32, self);
    return self->field_0x0.get() == 0x50u ? 1u : 0u;
}

VERIFY(0x020FE310, isField0x0Value0x50_020FE310);
