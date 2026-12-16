#include "paintsplash.h"

struct Object02049AA4 {
    gptr<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object02049AA4, mVtable, 0);

static Object02049AA4* invoke02049AA4(Object02049AA4* self)
{
    PAINTSPLASH_FUNC(0x02049AA4, Object02049AA4*, self);
    gabi::call<void>(0x02049A6Cu, self);
    return self;
}

VERIFY(0x02049AA4, invoke02049AA4);
