#include "paintsplash.h"

struct Object02265434 {
    u8 _pad0x38C[0x38C];
    be<u32> mBits0x38C;
};

PAINTSPLASH_OFFSET(Object02265434, mBits0x38C, 0x38C);

static void setBitUnlessFlagged_02265434(Object02265434* self, u32 control)
{
    PAINTSPLASH_FUNC(0x02265434, void, self, control);
    u32 bitMask = (control & 0x20u) ? 0u : (1u << (control & 31u));
    self->mBits0x38C |= bitMask;
}

VERIFY(0x02265434, setBitUnlessFlagged_02265434);
