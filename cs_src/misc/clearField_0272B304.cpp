#include "paintsplash.h"

struct Field0272B304 {
    u8 _pad0[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Field0272B304, mField0x38, 0x38);

static void clearField_0272B304(Field0272B304* self)
{
    PAINTSPLASH_FUNC(0x0272B304, void, self);
    self->mField0x38 = 0;
}

VERIFY(0x0272B304, clearField_0272B304);
