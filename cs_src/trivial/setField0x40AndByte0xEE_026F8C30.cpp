#include "paintsplash.h"

struct Obj026F8C30 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    u8 _pad0x44To0xED[0xAA];
    be<u8> mField0xEE;
};

PAINTSPLASH_OFFSET(Obj026F8C30, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Obj026F8C30, mField0xEE, 0xEE);

static void setField0x40AndByte0xEE_026F8C30(Obj026F8C30* self, u8 value, u32 wordValue)
{
    PAINTSPLASH_FUNC(0x026F8C30, void, self, value, wordValue);
    self->mField0xEE = value; self->mField0x40 = wordValue;
}

VERIFY(0x026F8C30, setField0x40AndByte0xEE_026F8C30);
