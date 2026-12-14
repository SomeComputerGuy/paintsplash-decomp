#include "paintsplash.h"

struct Owner02451288 {
    u8 _pad0xAC[0xAC];
    be<u32> mField0xAC;
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Owner02451288, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Owner02451288, mField0xB0, 0xB0);

static void setFields0xACAnd0xB0AndCall02450784_02451288(Owner02451288* self, u32 valueAC, u32 valueB0)
{
    PAINTSPLASH_FUNC(0x02451288, void, self, valueAC, valueB0);
    self->mField0xAC = valueAC; self->mField0xB0 = valueB0;
    gabi::call<void>(0x02450784, self, 6u, valueB0);
}

VERIFY(0x02451288, setFields0xACAnd0xB0AndCall02450784_02451288);
