#include "paintsplash.h"

struct Holder02152698 {
    u8 _pad0x34[0x34];
    be<u32> mFunction0x34;
};

struct Object02152698 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x2[0x2];
    gptr<Holder02152698> mField0x4;
};

PAINTSPLASH_OFFSET(Holder02152698, mFunction0x34, 0x34);
PAINTSPLASH_OFFSET(Object02152698, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Object02152698, mField0x4, 0x4);

static void callFunctionAtField0x34IfFlag0x1Set_02152698(Object02152698* self)
{
    PAINTSPLASH_FUNC(0x02152698, void, self);
    if (self->mFlag0x1 == 0) return;
    gabi::call_ptr<void>(self->mField0x4->mFunction0x34, self);
}

VERIFY(0x02152698, callFunctionAtField0x34IfFlag0x1Set_02152698);
