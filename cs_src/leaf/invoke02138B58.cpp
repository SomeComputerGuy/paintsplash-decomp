#include "paintsplash.h"

struct Object02138B58 {
    gptr<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object02138B58, mVtable, 0);

static Object02138B58* invoke02138B58(Object02138B58* self)
{
    PAINTSPLASH_FUNC(0x02138B58, Object02138B58*, self);
    gabi::call<void>(0x02138574u, self);
    return self;
}

VERIFY(0x02138B58, invoke02138B58);
