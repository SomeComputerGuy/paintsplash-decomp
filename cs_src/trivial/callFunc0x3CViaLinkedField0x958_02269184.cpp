#include "paintsplash.h"

struct FuncTable02269184 {
    u8 _pad0x3C[0x3C];
    be<u32> mFunc0x3C;
};

struct Linked02269184 {
    u8 _pad0x14[0x14];
    gptr<FuncTable02269184> mField0x14;
};

struct Self02269184 {
    u8 _pad0x958[0x958];
    gptr<Linked02269184> mField0x958;
};

PAINTSPLASH_OFFSET(Self02269184, mField0x958, 0x958);
PAINTSPLASH_OFFSET(Linked02269184, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FuncTable02269184, mFunc0x3C, 0x3C);

static void callFunc0x3CViaLinkedField0x958_02269184(Self02269184* self)
{
    PAINTSPLASH_FUNC(0x02269184, void, self);
    Linked02269184* linked = self->mField0x958.get();
    gabi::call_ptr<void>(linked->mField0x14->mFunc0x3C, linked, self);
}

VERIFY(0x02269184, callFunc0x3CViaLinkedField0x958_02269184);
