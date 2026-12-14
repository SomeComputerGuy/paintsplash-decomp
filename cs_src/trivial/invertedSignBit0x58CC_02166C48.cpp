#include "paintsplash.h"

struct Field0x58CC_02166C48 {
    u8 _pad0x58CC[0x58CC];
    be<u32> mField0x58CC;
};

PAINTSPLASH_OFFSET(Field0x58CC_02166C48, mField0x58CC, 0x58CC);

static u32 invertedSignBit0x58CC_02166C48(Field0x58CC_02166C48* self)
{
    PAINTSPLASH_FUNC(0x02166C48, u32, self);
    return (self->mField0x58CC >> 31) ^ 1u;
}

VERIFY(0x02166C48, invertedSignBit0x58CC_02166C48);
