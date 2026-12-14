#include "paintsplash.h"

struct Vtable0226919C {
    u8 _pad0x44[0x44];
    be<u32> mFunction0x44;
};

struct Nested0226919C {
    u8 _pad0x14[0x14];
    gptr<Vtable0226919C> mVtable0x14;
};

struct Object0226919C {
    u8 _pad0x958[0x958];
    gptr<Nested0226919C> mNested0x958;
};

PAINTSPLASH_OFFSET(Vtable0226919C, mFunction0x44, 0x44);
PAINTSPLASH_OFFSET(Nested0226919C, mVtable0x14, 0x14);
PAINTSPLASH_OFFSET(Object0226919C, mNested0x958, 0x958);

static void callVirtual44OnNested_0226919C(Object0226919C* self)
{
    PAINTSPLASH_FUNC(0x0226919C, void, self);
    Nested0226919C* nested = self->mNested0x958.get();
    u32 function = nested->mVtable0x14->mFunction0x44;
    gabi::tail_ptr<void>(function, nested, self);
}

VERIFY(0x0226919C, callVirtual44OnNested_0226919C);
