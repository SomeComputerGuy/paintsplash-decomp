#include "paintsplash.h"

struct InitEntry026EB6B0 {
    u8 _opaque[16];
};

struct InitEntriesSelf026EB6B0 {
    u8 _pad0x0[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x6C - 0x8];
    be<u8> mField0x6C;
    be<u8> mField0x6D;
};

PAINTSPLASH_OFFSET(InitEntriesSelf026EB6B0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(InitEntriesSelf026EB6B0, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(InitEntriesSelf026EB6B0, mField0x6D, 0x6D);

static void initEntries_026EB6B0(InitEntriesSelf026EB6B0* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026EB6B0, void, self, arg);
    if (self->mField0x6C != 0) return;
    u32 base = gabi::ea(self) + 8; self->mField0x4 = arg;
    gabi::call<void>(0x026E9104, gabi::at<InitEntry026EB6B0>(base), 0x7FFFFFFFu);
    for (u32 i = 1; i < 4; i++)
        gabi::call<void>(0x026E9104, gabi::at<InitEntry026EB6B0>(base + i * 16), 1);
    self->mField0x6C = 1, self->mField0x6D = 0;
}

VERIFY(0x026EB6B0, initEntries_026EB6B0);
