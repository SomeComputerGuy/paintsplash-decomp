#include "paintsplash.h"

struct Span02696404 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Span02696404, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Span02696404, mField0x14, 0x14);

static u32 field0x14MinusField0x10_02696404(Span02696404* self)
{
    PAINTSPLASH_FUNC(0x02696404, u32, self);
    return self->mField0x14 - self->mField0x10;
}

VERIFY(0x02696404, field0x14MinusField0x10_02696404);
