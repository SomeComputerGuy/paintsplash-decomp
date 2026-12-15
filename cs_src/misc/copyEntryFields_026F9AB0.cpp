#include "paintsplash.h"

static void copyEntryFields_026F9AB0(u32 destination, u32 source)
{
    PAINTSPLASH_FUNC(0x026F9AB0, void, destination, source);
    u32 converted = gabi::call<u32>(0x026F3CD8, (u32)gabi::load<u8>(source));
    gabi::store<u32>(destination + 0x0u, converted);
    gabi::store<u32>(destination + 0x4u, gabi::load<u32>(source + 0x4u));
    gabi::store<u8>(destination + 0x8u, gabi::load<u8>(source + 0x1u));
    gabi::store<u32>(destination + 0xCu, gabi::load<u32>(source + 0x8u));
    gabi::store<u32>(destination + 0x10u, gabi::load<u32>(source + 0xCu));
    gabi::store<u32>(destination + 0x14u, gabi::load<u32>(source + 0x44u));
    gabi::store<u32>(destination + 0x18u, gabi::load<u32>(source + 0x48u));
    gabi::store<u32>(destination + 0x1Cu, gabi::load<u32>(source + 0x18u));
    gabi::store<u32>(destination + 0x20u, gabi::load<u32>(source + 0x14u));
    gabi::store<u32>(destination + 0x28u, gabi::load<u32>(source + 0x20u));
    gabi::store<u32>(destination + 0x24u, gabi::load<u32>(source + 0x24u));
}

VERIFY(0x026F9AB0, copyEntryFields_026F9AB0);
