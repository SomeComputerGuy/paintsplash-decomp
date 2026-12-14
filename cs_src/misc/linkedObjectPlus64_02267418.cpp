#include "paintsplash.h"

struct LinkedObject02267418 {
    u8 _pad0x64[0x64];
    u8 mField0x64;
};

struct Holder02267418 {
    u8 _pad0x8A4[0x8A4];
    gptr<LinkedObject02267418> mLinkedObject0x8A4;
};

PAINTSPLASH_OFFSET(Holder02267418, mLinkedObject0x8A4, 0x8A4);
PAINTSPLASH_OFFSET(LinkedObject02267418, mField0x64, 0x64);

static LinkedObject02267418* linkedObjectPlus64_02267418(Holder02267418* self)
{
    PAINTSPLASH_FUNC(0x02267418, LinkedObject02267418*, self);
    return gabi::at<LinkedObject02267418>(gabi::ea(self->mLinkedObject0x8A4.get()) + 0x64);
}

VERIFY(0x02267418, linkedObjectPlus64_02267418);
