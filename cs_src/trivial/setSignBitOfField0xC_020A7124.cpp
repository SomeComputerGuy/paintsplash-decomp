#include "paintsplash.h"

struct Holder020A7124 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder020A7124, mField0xC, 0xC);

static void setSignBitOfField0xC_020A7124(Holder020A7124* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020A7124, void, self, value);
    self->mField0xC = (self->mField0xC & 0x7FFFFFFFu) | ((value & 1u) << 31);
}

VERIFY(0x020A7124, setSignBitOfField0xC_020A7124);
