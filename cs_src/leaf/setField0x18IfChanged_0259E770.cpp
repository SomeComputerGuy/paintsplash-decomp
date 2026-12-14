#include "paintsplash.h"

struct Object0259E770 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Object0259E770, mField0x18, 0x18);

static void setField0x18IfChanged_0259E770(Object0259E770* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0259E770, void, self, value);
    if (self->mField0x18 == value) return;
    self->mField0x18 = value;
    gabi::call<void>(0x0259E014, self);
}

VERIFY(0x0259E770, setField0x18IfChanged_0259E770);
