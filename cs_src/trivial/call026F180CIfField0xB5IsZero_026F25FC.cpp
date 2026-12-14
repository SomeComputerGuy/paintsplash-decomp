#include "paintsplash.h"

struct Obj026F25FC {
    u8 _pad0xB5[0xB5];
    be<u8> mField0xB5;
};

PAINTSPLASH_OFFSET(Obj026F25FC, mField0xB5, 0xB5);

static void call026F180CIfField0xB5IsZero_026F25FC(Obj026F25FC* self)
{
    PAINTSPLASH_FUNC(0x026F25FC, void, self);
    if (self->mField0xB5.get() != 0) return;
    gabi::call<void>(0x026F180C, self);
}

VERIFY(0x026F25FC, call026F180CIfField0xB5IsZero_026F25FC);
