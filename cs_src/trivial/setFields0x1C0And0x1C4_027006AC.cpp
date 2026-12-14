#include "paintsplash.h"

struct Holder027006AC {
    u8 _pad0x1C0[0x1C0];
    be<u32> mField0x1C0;
    be<u32> mField0x1C4;
};

PAINTSPLASH_OFFSET(Holder027006AC, mField0x1C0, 0x1C0);
PAINTSPLASH_OFFSET(Holder027006AC, mField0x1C4, 0x1C4);

static void setFields0x1C0And0x1C4_027006AC(Holder027006AC* self, u32 firstValue, u32 secondValue)
{
    PAINTSPLASH_FUNC(0x027006AC, void, self, firstValue, secondValue);
    self->mField0x1C0 = firstValue; self->mField0x1C4 = secondValue;
}

VERIFY(0x027006AC, setFields0x1C0And0x1C4_027006AC);
