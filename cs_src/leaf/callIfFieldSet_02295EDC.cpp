#include "paintsplash.h"

struct FieldObject {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(FieldObject, mField0x5C, 0x5C);

static void callIfFieldSet_02295EDC(FieldObject* arg0)
{
    PAINTSPLASH_FUNC(0x02295EDC, void, arg0);
    u32 value = arg0->mField0x5C;
    if (value == 0) return;
    gabi::call<void>(0x023878DC, value, 0);
}

VERIFY(0x02295EDC, callIfFieldSet_02295EDC);
