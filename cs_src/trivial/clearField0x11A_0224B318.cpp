#include "paintsplash.h"

struct Object0224B318 {
    u8 _pad0x11A[0x11A];
    be<u8> mField0x11A;
};

PAINTSPLASH_OFFSET(Object0224B318, mField0x11A, 0x11A);

static void clearField0x11A_0224B318(u32 unusedR3, Object0224B318* self)
{
    PAINTSPLASH_FUNC(0x0224B318, void, unusedR3, self);
    (void)unusedR3;
    self->mField0x11A = 0;
}

VERIFY(0x0224B318, clearField0x11A_0224B318);
