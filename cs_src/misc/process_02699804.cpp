#include "paintsplash.h"

struct Self02699804 {
    u8 _pad0x4[4];
    be<u16> mFlags0x4;
    be<u8> mDivisor0x6;
    u8 _pad0x7[0x11];
    be<u32> mField0x18;
    u8 _pad0x1C[0x48 - 0x1C];
    be<u32> mArgument0x48;
};

PAINTSPLASH_OFFSET(Self02699804, mFlags0x4, 0x4);
PAINTSPLASH_OFFSET(Self02699804, mDivisor0x6, 0x6);
PAINTSPLASH_OFFSET(Self02699804, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self02699804, mArgument0x48, 0x48);

static u32 process02699804(Self02699804* self, u32 argument, u32 limit)
{
    PAINTSPLASH_FUNC(0x02699804, u32, self, argument, limit);
    u32 size = gabi::call<u32>(0x026997BC, self, argument, limit);
    if (size > limit) {
        return 0;
    }
    u32 divisor = self->mDivisor0x6;
    u32 chunk = (self->mArgument0x48 = argument, divisor != 0 ? size / divisor : 0);
    gabi::call<void>(0x026997E4, gabi::ea(self) + 0x18u, argument, chunk, divisor);
    gabi::call<void>(0xC00043E0, self->mField0x18.get(), size);
    self->mFlags0x4 = (u16)(self->mFlags0x4.get() | 1u);
    return 1;
}

VERIFY(0x02699804, process02699804);
