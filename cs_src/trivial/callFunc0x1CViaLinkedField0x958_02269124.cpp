#include "paintsplash.h"

struct FuncTable02269124 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Linked02269124 {
    u8 _pad0x14[0x14];
    gptr<FuncTable02269124> mField0x14;
};

struct Self02269124 {
    u8 _pad0x958[0x958];
    gptr<Linked02269124> mField0x958;
};

PAINTSPLASH_OFFSET(Self02269124, mField0x958, 0x958);
PAINTSPLASH_OFFSET(Linked02269124, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FuncTable02269124, mFunc0x1C, 0x1C);

static void callFunc0x1CViaLinkedField0x958_02269124(Self02269124* self)
{
    PAINTSPLASH_FUNC(0x02269124, void, self);
    Linked02269124* linked = self->mField0x958.get();
    gabi::call_ptr<void>(linked->mField0x14->mFunc0x1C, linked, self);
}

VERIFY(0x02269124, callFunc0x1CViaLinkedField0x958_02269124);
