#include "paintsplash.h"

struct Owner02264C70 {
    u8 _pad0x524[0x524];
    be<u32> mField0x524;
};

PAINTSPLASH_OFFSET(Owner02264C70, mField0x524, 0x524);

static void setField0x524Bit0_02264C70(Owner02264C70* self)
{
    PAINTSPLASH_FUNC(0x02264C70, void, self);
    self->mField0x524 = self->mField0x524 | 1u;
}

VERIFY(0x02264C70, setField0x524Bit0_02264C70);
