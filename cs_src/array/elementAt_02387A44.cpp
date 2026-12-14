#include "paintsplash.h"

struct Element02387A44 {
    u8 _opaque[0x30];
};

struct ElementHolder02387A44 {
    u8 _pad0x04[0x04];
    be<u16> mFlags0x04;
    u8 _pad0x10[0x0A];
    be<u32> mBase0x10;
};

struct Holder02387A44 {
    u8 _pad0x74[0x74];
    gptr<ElementHolder02387A44> mField0x74;
    be<u32> mIndex0x78;
};

PAINTSPLASH_SIZE(Element02387A44, 0x30);
PAINTSPLASH_OFFSET(ElementHolder02387A44, mFlags0x04, 0x04);
PAINTSPLASH_OFFSET(ElementHolder02387A44, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(Holder02387A44, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Holder02387A44, mIndex0x78, 0x78);

static Element02387A44* elementAt_02387A44(Holder02387A44* self)
{
    PAINTSPLASH_FUNC(0x02387A44, Element02387A44*, self);
    self->mField0x74->mFlags0x04 |= 0x10;
    return gabi::at<Element02387A44>(self->mField0x74->mBase0x10 + self->mIndex0x78 * 0x30);
}

VERIFY(0x02387A44, elementAt_02387A44);
