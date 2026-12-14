#include "paintsplash.h"

struct Object0263A320 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Object0263A320, mField0x40, 0x40);

static void setField0x40IfChanged_0263A320(Object0263A320* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0263A320, void, self, value);
    u32 current = self->mField0x40;
    self->mField0x40 = current == value ? current : value;
}

VERIFY(0x0263A320, setField0x40IfChanged_0263A320);
