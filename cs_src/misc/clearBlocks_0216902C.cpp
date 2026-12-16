#include "paintsplash.h"

struct ClearBlockEntry0216902C {
    be<u8> mByte0x0;
    u8 _pad0x1[0x200 - 1];
    be<u32> mWords0x200[8];
    be<u8> mByte0x220;
    be<u8> mByte0x221;
};

PAINTSPLASH_OFFSET(ClearBlockEntry0216902C, mByte0x0, 0x0);
PAINTSPLASH_OFFSET(ClearBlockEntry0216902C, mWords0x200, 0x200);
PAINTSPLASH_OFFSET(ClearBlockEntry0216902C, mByte0x220, 0x220);
PAINTSPLASH_OFFSET(ClearBlockEntry0216902C, mByte0x221, 0x221);

static void clearBlocks_0216902C(void* self)
{
    PAINTSPLASH_FUNC(0x0216902C, void, self);
    u32 base = gabi::ea(self) - 0x210u;
    for (u32 i = 0; i < 0x100u; i++) {
        ClearBlockEntry0216902C* entry = gabi::at<ClearBlockEntry0216902C>(base + 0x228u);
        entry->mByte0x220 = 0, entry->mByte0x221 = 0, entry->mByte0x0 = 0, base += 0x228u;
        for (u32 j = 0; j < 8; j++) {
            entry->mWords0x200[j] = 0;
        }
    }
    gabi::store<u32>(gabi::ea(self) + 0x20000u + 0x2818u, 0u), gabi::store<u32>(gabi::ea(self) + 0x20000u + 0x281Cu, 0u);
}

VERIFY(0x0216902C, clearBlocks_0216902C);
