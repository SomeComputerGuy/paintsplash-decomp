#include "paintsplash.h"

struct Indexed0217D034 {
    u8 _pad0x570[0x570];
    be<u32> mValue0x570;
};

PAINTSPLASH_OFFSET(Indexed0217D034, mValue0x570, 0x570);

static void setIndexedValue_0217D034(Indexed0217D034* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0217D034, void, self, index, value);
    Indexed0217D034* element = gabi::at<Indexed0217D034>(gabi::ea(self) + index * 0x318u);
    element->mValue0x570 = value;
}

VERIFY(0x0217D034, setIndexedValue_0217D034);
