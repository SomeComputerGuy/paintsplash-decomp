#include "paintsplash.h"

static u32 patchDescriptorFlags_026A3B98(u32 program, u32 streamBase, u32 stream, u32 format)
{
    PAINTSPLASH_FUNC(0x026A3B98, u32, program, streamBase, stream, format);
    u32 descriptor = gabi::call<u32>(0x026A3908, program, streamBase, stream);
    u32 value = __builtin_bswap32(gabi::load<u32>(descriptor));
    value = ((((format | (0u - format)) >> 26) & 0x60u) | ((((u32)gabi::load<u8>(0x1009EEA8u + format)) << 24) & 0x03000000u) | (value & ~0x03000060u));
    gabi::store<u32>(descriptor, __builtin_bswap32(value));
    return descriptor;
}

VERIFY(0x026A3B98, patchDescriptorFlags_026A3B98);
