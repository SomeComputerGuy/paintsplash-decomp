#include "paintsplash.h"

struct Object0228A424 {
    be<u8> mField0x0;
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Object0228A424, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0228A424, mField0x1, 0x1);

static u32 setFirstByteToOneAndSecondToZero_0228A424(u32 unusedArgR3, u32 unusedArgR4, u32 unusedArgR5, Object0228A424* self)
{
    PAINTSPLASH_FUNC(0x0228A424, u32, unusedArgR3, unusedArgR4, unusedArgR5, self);
    (void)unusedArgR3;
    (void)unusedArgR4;
    (void)unusedArgR5;
    self->mField0x0 = 1u; self->mField0x1 = 0u;
    return 0u;
}

VERIFY(0x0228A424, setFirstByteToOneAndSecondToZero_0228A424);
