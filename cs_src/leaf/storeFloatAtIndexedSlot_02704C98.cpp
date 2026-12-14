#include "paintsplash.h"

static void storeFloatAtIndexedSlot_02704C98(u32 base, u32 rowIndex, u32 columnIndex, f32 value)
{
    PAINTSPLASH_FUNC(0x02704C98, void, base, rowIndex, columnIndex, value);
    u32 columnOffset = ((columnIndex << 2) | (columnIndex >> 30)) & 0xFFFFFFFCu;
    u32 slot = base + rowIndex * 0x18u + 0x18u;
    gabi::store<f32>(columnOffset + slot, value);
}

VERIFY(0x02704C98, storeFloatAtIndexedSlot_02704C98);
