#include "paintsplash.h"

struct Self026A58D8 {
    u8 _pad0x6[0x6];
    be<u16> mCount0x6;
};

PAINTSPLASH_OFFSET(Self026A58D8, mCount0x6, 0x6);

static void processOffsetEntries_026A58D8(Self026A58D8* self)
{
    PAINTSPLASH_FUNC(0x026A58D8, void, self);
    u16 count = self->mCount0x6.get();
    for (u32 index = 0; index < count; index++) {
        u32 delta = gabi::load<u32>(gabi::ea(self) + 0x58u);
        u32 baseAddress = delta ? gabi::ea(self) + 0x58u + delta : 0u;
        gabi::call<void>(0x026A4FA8, baseAddress + index * 0x4Cu);
    }
}

VERIFY(0x026A58D8, processOffsetEntries_026A58D8);
