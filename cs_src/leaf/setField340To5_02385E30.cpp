#include "paintsplash.h"

struct Object02385E30 {
    u8 _pad0x340[0x340];
    be<u32> mField0x340;
};

PAINTSPLASH_OFFSET(Object02385E30, mField0x340, 0x340);

static void setField340To5_02385E30(Object02385E30* self)
{
    PAINTSPLASH_FUNC(0x02385E30, void, self);
    self->mField0x340 = 5;
}

VERIFY(0x02385E30, setField340To5_02385E30);
