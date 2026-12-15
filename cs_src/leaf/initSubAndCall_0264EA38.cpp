#include "paintsplash.h"

struct Self0264EA38 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Self0264EA38, mField0x0, 0x0);

static u32 initSubAndCall_0264EA38(Self0264EA38* self)
{
    PAINTSPLASH_FUNC(0x0264EA38, u32, self);
    u32 sub = gabi::call<u32>(0x0266A6B4, gabi::ea(self) + 4u);
    return gabi::call<u32>(0x02653748, self->mField0x0.get(), sub);
}

VERIFY(0x0264EA38, initSubAndCall_0264EA38);
