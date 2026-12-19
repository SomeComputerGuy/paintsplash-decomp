#include "paintsplash.h"
#include "g_globals.h"

struct Sub022EF7C0 {
    u8 _pad0x44[0x44];
    be<u32> mField0x44;
    be<u16> mField0x48;
};

struct Mid022EF7C0 {
    u8 _pad0x97C[0x97C];
    gptr<Sub022EF7C0> mField0x97C;
};

struct Obj022EF7C0 {
    gptr<Mid022EF7C0> mField0x00;
};

PAINTSPLASH_OFFSET(Sub022EF7C0, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Sub022EF7C0, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Mid022EF7C0, mField0x97C, 0x97C);
PAINTSPLASH_OFFSET(Obj022EF7C0, mField0x00, 0x00);

static u32 checkSubField0x97C_022EF7C0(Obj022EF7C0* self)
{
    PAINTSPLASH_FUNC(0x022EF7C0, u32, self);
    Sub022EF7C0* sub = self->mField0x00->mField0x97C.get();
    if (!sub) return 0;
    u32 field44 = sub->mField0x44;
    return (sub->mField0x48 != 0 && gabi::call<s32>(0x02223318, g_100B5F58.get(), field44) == 0) ? 1 : 0;
}

VERIFY(0x022EF7C0, checkSubField0x97C_022EF7C0);
