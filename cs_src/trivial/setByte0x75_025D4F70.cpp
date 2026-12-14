#include "paintsplash.h"

struct Object025D4F70 {
    u8 _pad0x75[0x75];
    be<u8> mField0x75;
};

PAINTSPLASH_OFFSET(Object025D4F70, mField0x75, 0x75);

static void setByte0x75_025D4F70(Object025D4F70* self)
{
    PAINTSPLASH_FUNC(0x025D4F70, void, self);
    self->mField0x75 = 1;
}

VERIFY(0x025D4F70, setByte0x75_025D4F70);
