#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02593A38);

static u32 dispatchTableEntryAndMarkGlobal_02593A38(Self02593A38* self)
{
    PAINTSPLASH_FUNC(0x02593A38, u32, self);
    u32 owner = gabi::call<u32>(0x0265E8E0);
    u32 table = gabi::load<u32>(owner + 0x28u);
    gabi::call<void>(0x0263FF98, gabi::load<u32>(table + (((gabi::ea(self) << 2) | (gabi::ea(self) >> 30)) & 0xFFFFFFFCu) + 0x10u), 8u, 4u);
    u32 marked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu & 0xFFFFFFFCu));
    gabi::store<u32>(marked + 0x14u, 1u);
    return marked;
}

VERIFY(0x02593A38, dispatchTableEntryAndMarkGlobal_02593A38);
