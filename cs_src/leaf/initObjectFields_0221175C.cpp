#include "paintsplash.h"

struct Object0221175C {
    u8 _pad0xF4[0xF4];
    be<u32> mField0xF4;
    be<u32> mField0xF8;
    be<u32> mField0xFC;
    be<u32> mField0x100;
    u8 _pad0x104[0xC];
    be<u32> mField0x110;
    be<u32> mField0x114;
    u8 _pad0x118[0xC8];
    be<u32> mField0x1E0;
    u8 _pad0x1E4[0x200];
    be<u32> mField0x3E4;
    be<u32> mField0x3E8;
    be<u32> mField0x3EC;
    be<u32> mField0x3F0;
    be<u32> mField0x3F4;
    be<u32> mField0x3F8;
    be<u32> mField0x3FC;
    be<u32> mField0x400;
    be<u32> mField0x404;
    be<u32> mField0x408;
    be<u32> mField0x40C;
    be<u32> mField0x410;
    u8 _pad0x414[8];
    be<u32> mField0x41C;
    be<u32> mField0x420;
    u8 _pad0x424[0x144];
    be<u32> mField0x568;
    be<u32> mField0x56C;
    u8 _pad0x570[0x48];
    be<u32> mZeroWords[0x108];
};

PAINTSPLASH_OFFSET(Object0221175C, mField0xF4, 0xF4);
PAINTSPLASH_OFFSET(Object0221175C, mField0x110, 0x110);
PAINTSPLASH_OFFSET(Object0221175C, mField0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Object0221175C, mField0x3E4, 0x3E4);
PAINTSPLASH_OFFSET(Object0221175C, mField0x41C, 0x41C);
PAINTSPLASH_OFFSET(Object0221175C, mField0x568, 0x568);
PAINTSPLASH_OFFSET(Object0221175C, mZeroWords, 0x5B8);

static void initObjectFields_0221175C(Object0221175C* self)
{
    PAINTSPLASH_FUNC(0x0221175C, void, self);
    u32 base = gabi::ea(self); self->mField0x420 = 0u; self->mField0x114 = 100u; self->mField0x110 = 100u; self->mField0xF8 = 50u; self->mField0xFC = 0u; self->mField0x41C = 1u; self->mField0xF4 = 50u; self->mField0x100 = 0u;
    gabi::call<void>(0x0220D5F4u, base + 0x118u);
    gabi::call<void>(0x02210ADCu, base + 0x1E4u);
    gabi::call<void>(0x02210D8Cu, base + 0x2E4u);
    self->mField0x3E4 = 0u, self->mField0x3EC = 0u, self->mField0x3F4 = 0u, self->mField0x3F8 = 99u, self->mField0x3FC = 0u, self->mField0x40C = 0u, self->mField0x3E8 = 0u, self->mField0x404 = 0u, self->mField0x3F0 = 0u, self->mField0x400 = 0u, self->mField0x408 = 0u, self->mField0x410 = 0u;
    gabi::call<void>(0x02211590u, base + 0x424u);
    self->mField0x1E0 = 50u, self->mField0x568 = 0u, self->mField0x56C = 0u;
    gabi::call<void>(0x02211748u, base);
    for (u32 i = 0; i < 0x108u; i++) self->mZeroWords[i] = 0u;
}

VERIFY(0x0221175C, initObjectFields_0221175C);
