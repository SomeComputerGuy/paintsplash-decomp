#include "paintsplash.h"

struct Obj026A49D8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj026A49D8, mField0x4, 0x4);

static void call026997E4WithSelfAndField0x4_026A49D8(Obj026A49D8* self)
{
    PAINTSPLASH_FUNC(0x026A49D8, void, self);
    gabi::call<void>(0x026997E4, self, 0u, self->mField0x4.get(), 1u);
}

VERIFY(0x026A49D8, call026997E4WithSelfAndField0x4_026A49D8);
