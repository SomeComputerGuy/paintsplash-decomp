#include "paintsplash.h"

struct Object0237E830 {
    u8 _pad0x208[0x208];
    be<u32> mField0x208;
};

PAINTSPLASH_OFFSET(Object0237E830, mField0x208, 0x208);

static u32 initializeObject0237E830(Object0237E830* self)
{
    PAINTSPLASH_FUNC(0x0237E830, u32, self);
    gabi::call<void>(0x0233B698, self);
    gabi::call<void>(0x0237E318, self);
    gabi::call<void>(0xC0004710u);
    return gabi::call<u32>(0x02343648, gabi::ea(self) + 0x208u, 0u);
}

VERIFY(0x0237E830, initializeObject0237E830);
