#include "paintsplash.h"

struct Element02166BEC {
    u8 _opaque;
};

struct Self02166BEC {
    u8 _opaque;
};

static Element02166BEC* elementOrDefault_02166BEC(Self02166BEC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02166BEC, Element02166BEC*, self, index);
    u32 offset = (index << 2) & ~3u;
    u32 field = *gabi::at<be<u32>>(gabi::ea(self) + offset + 0x40u);
    u32 result = gabi::call<u32>(0x0216684C, self, field);
    if (result != 0) {
        u32 fieldOffset = (field << 2) & ~3u;
        u32 entry = *gabi::at<be<u32>>(gabi::ea(self) + fieldOffset + 0x18u);
        return gabi::call<Element02166BEC*>(0x02134AD0, entry);
    }
    return gabi::at<Element02166BEC>(gabi::ea(self) + 0x78u);
}

VERIFY(0x02166BEC, elementOrDefault_02166BEC);
