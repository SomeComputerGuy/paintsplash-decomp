#include "paintsplash.h"

struct Element02188620 {
    u8 _pad0x3C[0x3C];
};

struct ElementOwner02188620 {
    u8 _pad0x168[0x168];
    be<s32> mCount0x168;
};

PAINTSPLASH_SIZE(Element02188620, 0x3C);
PAINTSPLASH_OFFSET(ElementOwner02188620, mCount0x168, 0x168);

static Element02188620* getElement_02188620(ElementOwner02188620* self, s32 index)
{
    PAINTSPLASH_FUNC(0x02188620, Element02188620*, self, index);
    s32 count = self->mCount0x168;
    if (count <= 0 || index >= count) {
        return gabi::at<Element02188620>(gabi::ea(self) + 0x3Cu);
    }
    return gabi::at<Element02188620>(gabi::ea(self) + 0x3Cu + (u32)index * 0x3Cu);
}

VERIFY(0x02188620, getElement_02188620);
