#include "paintsplash.h"

struct Table021F2B1C {
    u8 _pad0x54[0x54];
    be<u32> mBegin0x54;
    be<u32> mEnd0x58;
};

PAINTSPLASH_OFFSET(Table021F2B1C, mBegin0x54, 0x54);
PAINTSPLASH_OFFSET(Table021F2B1C, mEnd0x58, 0x58);

static void callForEachGlobalEntry_021F2B1C(u32 self)
{
    PAINTSPLASH_FUNC(0x021F2B1C, void, self);
    Table021F2B1C* table = gabi::at<Table021F2B1C>(gabi::load<u32>(0x100B40F8u));
    u32 current = table->mBegin0x54;
    while (true) {
        Table021F2B1C* currentTable = gabi::at<Table021F2B1C>(gabi::load<u32>(0x100B40F8u));
        if (current == currentTable->mEnd0x58.get()) break;
        gabi::call<void>(0x021F0FC0, gabi::load<u32>(current), self);
        current += 4u;
    }
}

VERIFY(0x021F2B1C, callForEachGlobalEntry_021F2B1C);
