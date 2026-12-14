#include "paintsplash.h"

struct Vtable026978BC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Nested026978BC {
    gptr<Vtable026978BC> mVtable;
};

struct Object026978BC {
    u8 _pad0x58[0x58];
    gptr<Nested026978BC> mField0x58;
};

PAINTSPLASH_OFFSET(Vtable026978BC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object026978BC, mField0x58, 0x58);

static void callVirtual14OnField0x58_026978BC(Object026978BC* self)
{
    PAINTSPLASH_FUNC(0x026978BC, void, self);
    Nested026978BC* nested = self->mField0x58;
    u32 function = nested->mVtable->mField0x14;
    gabi::call_ptr<void>(function, nested);
}

VERIFY(0x026978BC, callVirtual14OnField0x58_026978BC);
