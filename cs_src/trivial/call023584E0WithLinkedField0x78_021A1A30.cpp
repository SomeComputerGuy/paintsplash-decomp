#include "paintsplash.h"

struct TargetObj021A1A30 {
    u8 _opaque;
};

struct InnerObj021A1A30 {
    u8 _pad0x78[0x78];
    gptr<TargetObj021A1A30> mField0x78;
};

struct Obj021A1A30 {
    u8 _pad0xB4[0xB4];
    gptr<InnerObj021A1A30> mField0xB4;
};

PAINTSPLASH_OFFSET(Obj021A1A30, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(InnerObj021A1A30, mField0x78, 0x78);

static f32 call023584E0WithLinkedField0x78_021A1A30(Obj021A1A30* self)
{
    PAINTSPLASH_FUNC(0x021A1A30, f32, self);
    return gabi::call<f32>(0x023584E0, self->mField0xB4->mField0x78.get(), 0u);
}

VERIFY(0x021A1A30, call023584E0WithLinkedField0x78_021A1A30);
