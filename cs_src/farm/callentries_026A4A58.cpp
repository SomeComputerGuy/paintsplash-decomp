#include "paintsplash.h"

struct List026A4A58 {
    u8 _pad0x00[0x05];
    be<u8> mCount0x05;
    u8 _pad0x06[0x12];
    be<u32> mEntryOffsets[];
};

PAINTSPLASH_OFFSET(List026A4A58, mCount0x05, 0x05);
PAINTSPLASH_OFFSET(List026A4A58, mEntryOffsets, 0x18);

static void callEntries026A4A58(List026A4A58* self)
{
    PAINTSPLASH_FUNC(0x026A4A58, void, self);
    u32 count = self->mCount0x05.get(); u32 firstEntryAddr = gabi::ea(self) + 0x18u;
    for (u32 i = 0; i < count; i++) {
        u32 offset = gabi::load<u32>(firstEntryAddr);
        u32 target = offset != 0 ? firstEntryAddr + offset : 0u;
        gabi::call<void>(0x026A49D8, gabi::at<u8>(target + i * 0x18u));
    }
}

VERIFY(0x026A4A58, callEntries026A4A58);
