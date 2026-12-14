#include "paintsplash.h"

struct Fields026D4BE4 {
    u8 _pad0x90[0x90];
    be<u32> mField0x90;
    be<u32> mField0x94;
    be<u32> mField0x98;
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Fields026D4BE4, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Fields026D4BE4, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Fields026D4BE4, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Fields026D4BE4, mField0x9C, 0x9C);

static void setFields026D4BE4(Fields026D4BE4* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026D4BE4, void, self, first, second);
    self->mField0x90 = first, self->mField0x94 = second,
    self->mField0x98 = 0xFFFFFFFFu, self->mField0x9C = 0xFFFFFFFFu;
}

VERIFY(0x026D4BE4, setFields026D4BE4);
