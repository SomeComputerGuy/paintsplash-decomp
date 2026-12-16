#include "paintsplash.h"

struct Self02657ED0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self02657ED0, mField0x10, 0x10);

static u32 check02657ED0(Self02657ED0* self, u32 param)
{
    PAINTSPLASH_FUNC(0x02657ED0, u32, self, param);
    if (self->mField0x10 == 0) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x02676A74, (u32)self->mField0x10);
    if (result == 0) {
        return 0;
    }
    result = gabi::call<u32>(0x02676AD8, (u32)self->mField0x10);
    result = gabi::call<u32>(0x026764BC, result);
    result = gabi::call<u32>(0x0267643C, result);
    return result == param ? 1 : 0;
}

VERIFY(0x02657ED0, check02657ED0);
