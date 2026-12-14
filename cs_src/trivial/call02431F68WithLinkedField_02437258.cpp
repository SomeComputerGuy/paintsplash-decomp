#include "paintsplash.h"

struct LinkedObject02437258 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(LinkedObject02437258, mField0x8, 0x8);

struct Object02437258 {
    u8 _pad0x23C[0x23C];
    gptr<LinkedObject02437258> mLinkedObject0x23C;
    u8 _pad0x240[0x38];
    be<u32> mField0x278;
};

PAINTSPLASH_OFFSET(Object02437258, mLinkedObject0x23C, 0x23C);
PAINTSPLASH_OFFSET(Object02437258, mField0x278, 0x278);

static void call02431F68WithLinkedField_02437258(Object02437258* self)
{
    PAINTSPLASH_FUNC(0x02437258, void, self);
    LinkedObject02437258* linkedObject = self->mLinkedObject0x23C;
    if (!linkedObject) return;
    gabi::call<void>(0x02431F68, (u32)self->mField0x278, (u32)linkedObject->mField0x8);
}

VERIFY(0x02437258, call02431F68WithLinkedField_02437258);
