#include "paintsplash.h"

static u32 loadTableEntry0274EFC8(u32 unused0, u32 index)
{
    PAINTSPLASH_FUNC(0x0274EFC8, u32, unused0, index);
    return gabi::load<u32>(0x100CF800u + ((index << 2) & 0xFFFFFFFCu));
}

VERIFY(0x0274EFC8, loadTableEntry0274EFC8);
