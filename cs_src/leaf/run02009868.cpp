#include "paintsplash.h"

struct Object02009868 {
    gptr<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object02009868, mVtable, 0);

static u32 run02009868(Object02009868* self)
{
    PAINTSPLASH_FUNC(0x02009868, u32, self);
    u32 func = gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x1Cu);
    u32 result = gabi::call_ptr<u32>(func, self);
    return gabi::call<u32>(0x02009830u, result);
}

VERIFY(0x02009868, run02009868);
