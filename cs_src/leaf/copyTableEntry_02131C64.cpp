#include "paintsplash.h"

struct TableEntry02131C64 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TableEntry02131C64, mField0x4, 0x4);
PAINTSPLASH_OFFSET(TableEntry02131C64, mField0x8, 0x8);

static void copyTableEntry_02131C64(TableEntry02131C64* dest, u32 index)
{
    PAINTSPLASH_FUNC(0x02131C64, void, dest, index);
    TableEntry02131C64* entry = gabi::at<TableEntry02131C64>(0x100B3524u + index * 12u);
    u32 first = entry->mField0x0, second = entry->mField0x4, third = entry->mField0x8;
    dest->mField0x0 = first, dest->mField0x8 = third, dest->mField0x4 = second;
}

VERIFY(0x02131C64, copyTableEntry_02131C64);
