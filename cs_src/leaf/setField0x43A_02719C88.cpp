#include "paintsplash.h"

struct Object02719C88 {
    u8 _pad0x43A[0x43A];
    be<u8> mField0x43A;
};

PAINTSPLASH_OFFSET(Object02719C88, mField0x43A, 0x43A);

static u32 setField0x43A_02719C88(Object02719C88* self, s32 value)
{
    PAINTSPLASH_FUNC(0x02719C88, u32, self, value);
    u8 current = self->mField0x43A.get();
    if (current == 0u || current == 0xFFu || value != 0) {
        self->mField0x43A = (u8)value;
    } else {
        self->mField0x43A = 0xFFu;
    }
    return 0u;
}

VERIFY(0x02719C88, setField0x43A_02719C88);
