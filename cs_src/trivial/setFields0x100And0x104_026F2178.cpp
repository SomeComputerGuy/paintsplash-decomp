#include "paintsplash.h"

struct Obj026F2178 {
    u8 _pad0x100[0x100];
    be<u32> mField0x100;
    be<u32> mField0x104;
};

PAINTSPLASH_OFFSET(Obj026F2178, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Obj026F2178, mField0x104, 0x104);

static void setFields0x100And0x104_026F2178(Obj026F2178* self, u32 value, u32 addend)
{
    PAINTSPLASH_FUNC(0x026F2178, void, self, value, addend);
    self->mField0x100 = value, self->mField0x104 = value + addend;
}

VERIFY(0x026F2178, setFields0x100And0x104_026F2178);
