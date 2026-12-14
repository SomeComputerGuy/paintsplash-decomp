#include "paintsplash.h"

struct Obj026ABC44 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj026ABC44, mField0x8, 0x8);

static void call026B5CE8WithField0x8AndSelf_026ABC44(Obj026ABC44* self)
{
    PAINTSPLASH_FUNC(0x026ABC44, void, self);
    gabi::call<void>(0x026B5CE8, self->mField0x8.get(), self);
}

VERIFY(0x026ABC44, call026B5CE8WithField0x8AndSelf_026ABC44);
