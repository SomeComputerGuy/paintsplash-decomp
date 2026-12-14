#include "paintsplash.h"

struct Vtable026978D0 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

struct Nested026978D0 {
    gptr<Vtable026978D0> mVtable;
};

struct Object026978D0 {
    u8 _pad0x58[0x58];
    gptr<Nested026978D0> mField0x58;
};

PAINTSPLASH_OFFSET(Vtable026978D0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object026978D0, mField0x58, 0x58);

static void callVirtual1COnField0x58_026978D0(Object026978D0* self)
{
    PAINTSPLASH_FUNC(0x026978D0, void, self);
    Nested026978D0* nested = self->mField0x58;
    u32 function = nested->mVtable->mField0x1C;
    gabi::call_ptr<void>(function, nested);
}

VERIFY(0x026978D0, callVirtual1COnField0x58_026978D0);
