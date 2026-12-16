#include "paintsplash.h"

struct Self021673D4 {
    u8 _opaque;
};

static u32 findEntry_021673D4(Self021673D4* self)
{
    PAINTSPLASH_FUNC(0x021673D4, u32, self);
    for (u32 i = 0; i < 10; i++) {
        u32 entry = *gabi::at<be<u32>>(gabi::ea(self) + 0x18u + i * 4u);
        if (entry != 0) {
            u32 converted = gabi::call<u32>(0x02134AD0, entry);
            return gabi::call<u32>(0x0215F714, converted);
        }
    }
    return 0;
}

VERIFY(0x021673D4, findEntry_021673D4);
