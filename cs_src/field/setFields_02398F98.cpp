#include "paintsplash.h"

struct Inner02398F98 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Holder02398F98 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x34[0x20];
    gptr<Inner02398F98> mField0x34;
    u8 _pad0x154[0x154 - 0x38];
    be<u32> mField0x154;
};

PAINTSPLASH_OFFSET(Inner02398F98, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Holder02398F98, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Holder02398F98, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Holder02398F98, mField0x154, 0x154);

static void setFields_02398F98(Holder02398F98* self)
{
    PAINTSPLASH_FUNC(0x02398F98, void, self);
    self->mField0x10 = 0x52, self->mField0x34->mField0x10 = 0x51, self->mField0x154 |= 0x40000;
}

VERIFY(0x02398F98, setFields_02398F98);
