#include "paintsplash.h"

struct Obj026D39B4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj026D39B4, mField0x0, 0x0);

static void swapWord_026D39B4(Obj026D39B4* self, Obj026D39B4* other)
{
    PAINTSPLASH_FUNC(0x026D39B4, void, self, other);
    u32 value = self->mField0x0.get();
    other->mField0x0 = value;
    self->mField0x0 = gabi::ea(other);
}

VERIFY(0x026D39B4, swapWord_026D39B4);
