#include "paintsplash.h"

struct Object0270FEF4 {
    be<u64> mField0x0;
};

PAINTSPLASH_OFFSET(Object0270FEF4, mField0x0, 0x0);

static void clear_0270FEF4(Object0270FEF4* self)
{
    PAINTSPLASH_FUNC(0x0270FEF4, void, self);
    self->mField0x0 = 0u;
}

VERIFY(0x0270FEF4, clear_0270FEF4);
