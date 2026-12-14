#include "paintsplash.h"

struct Object02266D50 {
    u8 _pad0x898[0x898];
    be<u32> mChild0x898;
};

PAINTSPLASH_OFFSET(Object02266D50, mChild0x898, 0x898);

static void forwardToChild898_02266D50(Object02266D50* self)
{
    PAINTSPLASH_FUNC(0x02266D50, void, self);
    u32 child = self->mChild0x898;
    if (!child) return;
    gabi::call<void>(0x02286E5C, child, self);
}

VERIFY(0x02266D50, forwardToChild898_02266D50);
