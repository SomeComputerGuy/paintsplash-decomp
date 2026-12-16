#include "paintsplash.h"

struct Checked02114CE4 {
    be<u32> first;
    be<u32> second;
    u8 _pad0x10[0x10 - 0x8];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Checked02114CE4, mField0x10, 0x10);

static u32 check_02114CE4(u32 unused, Checked02114CE4* self)
{
    PAINTSPLASH_FUNC(0x02114CE4, u32, unused, self);
    u32 first = self->first;
    if ((first | self->second) == 0) return 0;
    if (gabi::call<u32>(0x02414A40, self) == 0) return 0;
    if (gabi::call<u32>(0x02414A40, self) == 0) return 0;
    u32 result = gabi::call<u32>(0x02414A40, self);
    return (gabi::load<u32>(result + 0x10) ^ 1) == 0 ? 1 : 0;
}

VERIFY(0x02114CE4, check_02114CE4);
