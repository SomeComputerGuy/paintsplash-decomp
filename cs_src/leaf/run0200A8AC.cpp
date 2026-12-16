#include "paintsplash.h"

struct Object0200A8AC {
    gptr<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object0200A8AC, mVtable, 0);

static u32 run0200A8AC(Object0200A8AC* self)
{
    PAINTSPLASH_FUNC(0x0200A8AC, u32, self);
    u32 func = gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x1Cu);
    u32 result = gabi::call_ptr<u32>(func, self);
    return gabi::call<u32>(0x0200A8A0u, result);
}

VERIFY(0x0200A8AC, run0200A8AC);
