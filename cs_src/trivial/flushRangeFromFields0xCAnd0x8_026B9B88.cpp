#include "paintsplash.h"

struct Obj026B9B88 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj026B9B88, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj026B9B88, mField0xC, 0xC);

static void flushRangeFromFields0xCAnd0x8_026B9B88(Obj026B9B88* self)
{
    PAINTSPLASH_FUNC(0x026B9B88, void, self);
    gabi::call<void>(0xC00043D0, self->mField0xC.get(), self->mField0x8.get());
}

VERIFY(0x026B9B88, flushRangeFromFields0xCAnd0x8_026B9B88);
