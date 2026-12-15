#include "paintsplash.h"

struct FieldAt0x120 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(FieldAt0x120, mField0x120, 0x120);

static u32 fn_02393300(u32 self)
{
    PAINTSPLASH_FUNC(0x02393300, u32, self);
    gabi::call<u32>(0x02403438, gabi::at<FieldAt0x120>(self)->mField0x120.get());
    return gabi::call<u32>(0x023930C0, self);
}

VERIFY(0x02393300, fn_02393300);
