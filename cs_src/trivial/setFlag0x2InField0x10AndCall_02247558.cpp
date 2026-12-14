#include "paintsplash.h"

struct Obj02247558 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02247558, mField0x10, 0x10);

static void setFlag0x2InField0x10AndCall_02247558(Obj02247558* self)
{
    PAINTSPLASH_FUNC(0x02247558, void, self);
    self->mField0x10 |= 2u;
    gabi::call<void>(0x02246998, self);
}

VERIFY(0x02247558, setFlag0x2InField0x10AndCall_02247558);
