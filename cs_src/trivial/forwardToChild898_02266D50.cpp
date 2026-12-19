#include "paintsplash.h"
#include "Class_02266D50.h"

static void forwardToChild898_02266D50(Class_02266D50* self)
{
    PAINTSPLASH_FUNC(0x02266D50, void, self);
    u32 child = self->mChild0x898;
    if (!child) return;
    gabi::call<void>(0x02286E5C, child, self);
}

VERIFY(0x02266D50, forwardToChild898_02266D50);
