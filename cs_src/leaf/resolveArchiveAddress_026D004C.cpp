#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026D004C);

static u32 resolveArchiveAddress_026D004C(Object026D004C* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D004C, u32, self, id);
    u32 base = gabi::ea(self); u32 source = gabi::load<u32>(base + 0x21Cu);
    if ((s32)source != 0) { u32 vtable = gabi::load<u32>(source); u32 address = gabi::call_ptr<u32>(gabi::load<u32>(vtable + 0x14u), source, id); if ((s32)address != 0) return address; }
    u32 cached = gabi::call<u32>(0x026D0028, gabi::at<u8>(base + 0xCu), id); if ((s32)cached != 0) return cached; u32 owner = gabi::load<u32>(base + 8u);
    return gabi::call_ptr<u32>(gabi::load<u32>(owner + 0x24u), self, id);
}

VERIFY(0x026D004C, resolveArchiveAddress_026D004C);
