#include "paintsplash.h"

struct FuncTable02269154 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Linked02269154 {
    u8 _pad0x14[0x14];
    gptr<FuncTable02269154> mField0x14;
};

struct Self02269154 {
    u8 _pad0x958[0x958];
    gptr<Linked02269154> mField0x958;
};

PAINTSPLASH_OFFSET(Self02269154, mField0x958, 0x958);
PAINTSPLASH_OFFSET(Linked02269154, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FuncTable02269154, mFunc0x2C, 0x2C);

static void callFunc0x2CViaLinkedField0x958_02269154(Self02269154* self)
{
    PAINTSPLASH_FUNC(0x02269154, void, self);
    Linked02269154* linked = self->mField0x958.get();
    gabi::call_ptr<void>(linked->mField0x14->mFunc0x2C, linked, self);
}

VERIFY(0x02269154, callFunc0x2CViaLinkedField0x958_02269154);
