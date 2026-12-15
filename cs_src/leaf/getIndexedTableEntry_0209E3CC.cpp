#include "paintsplash.h"

struct TableHolder0209E3CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(TableHolder0209E3CC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(TableHolder0209E3CC, mField0x4, 0x4);

static u32 getIndexedTableEntry_0209E3CC()
{
    PAINTSPLASH_FUNC(0x0209E3CC, u32);
    u32 holderAddress = gabi::call<u32>(0x020FCEC4);
    if (holderAddress == 0) {
        return 0;
    }
    TableHolder0209E3CC* holder = gabi::at<TableHolder0209E3CC>(holderAddress);
    u32 index = holder->mField0x4;
    if (index == 0) {
        return 0;
    }
    u32 tableAddress = holder->mField0x0;
    return gabi::load<u32>(tableAddress + ((index << 2) & 0xFFFFFFFCu) - 4);
}

VERIFY(0x0209E3CC, getIndexedTableEntry_0209E3CC);
