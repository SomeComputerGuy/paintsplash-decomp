#include "paintsplash.h"

struct Local02696480 {
    be<u16> mField0x0;
    be<u16> mField0x2;
    be<u16> mField0x4;
    u8 _pad0x6[0x2];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Local02696480, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Local02696480, mField0x8, 0x8);

static u32 encodeNibbles_02696480(u8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02696480, u32, self, value);
    gabi::Local<Local02696480> local;
    (local->mField0x0 = 0u, local->mField0x2 = 0x200u, local->mField0x4 = 0x233u);
    u32 count = value >> 4;
    u32 remainder = value & 0xFu;
    for (s32 i = 0; i < (s32)count; i++) {
        u32 tmp = gabi::call<u32>(0x02696338, self, 0x10u);
        gabi::call<void>(0x02696414, local.get(), tmp, 0x10u);
    }
    u32 tmp = gabi::call<u32>(0x02696338, self, remainder);
    gabi::call<void>(0x02696414, local.get(), tmp, remainder);
    return (u32)local->mField0x0 % 1024u;
}

VERIFY(0x02696480, encodeNibbles_02696480);
