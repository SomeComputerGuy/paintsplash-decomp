#include "paintsplash.h"

struct Object0204ABCC {
    gptr<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object0204ABCC, mVtable, 0);

static Object0204ABCC* invoke0204ABCC(Object0204ABCC* self)
{
    PAINTSPLASH_FUNC(0x0204ABCC, Object0204ABCC*, self);
    gabi::call<void>(0x0204AB94u, self);
    return self;
}

VERIFY(0x0204ABCC, invoke0204ABCC);
