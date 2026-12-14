#include "paintsplash.h"

struct Owner02403B04 {
    u8 _pad0x301[0x301];
    be<u8> mField0x301;
};

PAINTSPLASH_OFFSET(Owner02403B04, mField0x301, 0x301);

static void setField0x301_02403B04(Owner02403B04* self)
{
    PAINTSPLASH_FUNC(0x02403B04, void, self);
    self->mField0x301 = 1;
}

VERIFY(0x02403B04, setField0x301_02403B04);
