#include "paintsplash.h"

struct Argument026A0F5C {
    u8 _pad0x20[0x20];
    be<u32> mBase0x20;
};

struct Self026A0F5C {
    u8 _pad0x38[0x38];
    be<u32> mTable0x38;
    u8 _pad0x3C[4];
    be<u16> mCount0x40;
};

PAINTSPLASH_OFFSET(Argument026A0F5C, mBase0x20, 0x20);
PAINTSPLASH_OFFSET(Self026A0F5C, mTable0x38, 0x38);
PAINTSPLASH_OFFSET(Self026A0F5C, mCount0x40, 0x40);

static void process026A0F5C(Self026A0F5C* self, Argument026A0F5C* argument)
{
    PAINTSPLASH_FUNC(0x026A0F5C, void, self, argument);
    for (u32 remaining = self->mCount0x40, index = 0; remaining != 0; --remaining, ++index) {
        u32 table = self->mTable0x38;
        u32 entry = gabi::load<u32>(table + index * 4u);
        if ((entry >> 31) == 0) {
            u32 target = argument->mBase0x20.get() + (entry & 0x7FFFu) * 0x3Cu;
            gabi::call<void>(0x026A0D64, self, target, index);
        }
    }
}

VERIFY(0x026A0F5C, process026A0F5C);
