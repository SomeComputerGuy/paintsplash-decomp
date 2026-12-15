#include "paintsplash.h"

struct FieldObject02309F58 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FieldObject02309F58, mField0x14, 0x14);

static u32 clearFieldIfNonZeroAfterCall_02309F58(u32 self)
{
    PAINTSPLASH_FUNC(0x02309F58, u32, self);
    u32 value = gabi::at<FieldObject02309F58>(self)->mField0x14.get();
    if (value != 0u) {
        value = gabi::call<u32>(0x02377884, value);
        gabi::at<FieldObject02309F58>(self)->mField0x14 = 0u;
    }
    return value;
}

VERIFY(0x02309F58, clearFieldIfNonZeroAfterCall_02309F58);
