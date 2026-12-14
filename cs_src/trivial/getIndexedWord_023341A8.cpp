#include "paintsplash.h"

static u32 getIndexedWord_023341A8(const void* table, u32 index)
{
    PAINTSPLASH_FUNC(0x023341A8, u32, table, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(gabi::ea(table) + offset);
}

VERIFY(0x023341A8, getIndexedWord_023341A8);
