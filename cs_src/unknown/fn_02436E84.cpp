#include "paintsplash.h"

struct FieldAt0x278 {
    u8 _pad0x278[0x278];
    be<u32> mField0x278;
};

PAINTSPLASH_OFFSET(FieldAt0x278, mField0x278, 0x278);

static u32 fn_02436E84(u32 self)
{
    PAINTSPLASH_FUNC(0x02436E84, u32, self);
    gabi::call<u32>(0x0243202C, gabi::at<FieldAt0x278>(self)->mField0x278.get());
    return gabi::call<u32>(0x024318B8, gabi::at<FieldAt0x278>(self)->mField0x278.get());
}

VERIFY(0x02436E84, fn_02436E84);
