#include "paintsplash.h"

struct Object0228C200 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Object0228C200, mField0x78, 0x78);

static u32 call0228C124Mode5AndLoadField0x78_0228C200(u32 self)
{
    PAINTSPLASH_FUNC(0x0228C200, u32, self);
    u32 object = gabi::call<u32>(0x0228C124, self, 5u);
    if (object == 0u) return object;
    return gabi::at<Object0228C200>(object)->mField0x78;
}

VERIFY(0x0228C200, call0228C124Mode5AndLoadField0x78_0228C200);
