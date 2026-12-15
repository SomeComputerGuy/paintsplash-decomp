#include "paintsplash.h"

struct EntryBase026A5F00 {
    u8 _pad0x24[0x24];
    be<u16> mCount0x24;
    u8 _pad0x2C[0x2C - 0x26];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(EntryBase026A5F00, mCount0x24, 0x24);
PAINTSPLASH_OFFSET(EntryBase026A5F00, mField0x2C, 0x2C);

static void visitOffsetEntries_026A5F00(EntryBase026A5F00* self)
{
    PAINTSPLASH_FUNC(0x026A5F00, void, self);
    u32 count = self->mCount0x24; u32 offset = 0;
    while (count != 0) {
        u32 base = self->mField0x2C; u32 entry = 0;
        if (base != 0) {
            entry = gabi::ea(self) + 0x2Cu + base;
        }
        u32 entryAddr = entry + offset; u32 inner = gabi::load<u32>(entryAddr + 0x24u); u32 argument = 0;
        if (inner != 0) {
            argument = entryAddr + 0x24u + inner;
        }
        gabi::call<void>(0x026A58D8, argument); --count; offset += 0x10u;
    }
}
VERIFY(0x026A5F00, visitOffsetEntries_026A5F00);
