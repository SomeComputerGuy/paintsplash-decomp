#include "paintsplash.h"

struct LeafObject {
    u8 _pad0x0C[0x0C];
    be<u32> mField0x0C;
};

struct MiddleObject {
    u8 _pad0x80[0x80];
    gptr<LeafObject> mField0x80;
};

struct OuterObject {
    gptr<MiddleObject> mField0x00;
};

PAINTSPLASH_OFFSET(LeafObject, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(MiddleObject, mField0x80, 0x80);
PAINTSPLASH_OFFSET(OuterObject, mField0x00, 0x00);


static void callThenClearNestedField_0222A5F8(OuterObject* outer)
{
    PAINTSPLASH_FUNC(0x0222A5F8, void, outer);
    gabi::call<void>(0x0222A210, outer);
    outer->mField0x00->mField0x80->mField0x0C = 0;
}

VERIFY(0x0222A5F8, callThenClearNestedField_0222A5F8);
