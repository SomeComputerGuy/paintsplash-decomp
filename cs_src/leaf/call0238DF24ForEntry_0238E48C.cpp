#include "paintsplash.h"

struct Table0238E48C {
    u8 _pad0x9[9];
    be<u8> mField0x9;
    u8 _pad0xC[2];
    be<u32> mField0xC;
};

struct FlagObject0238E48C {
    u8 _pad0x1D[0x1D];
    be<s8> mField0x1D;
};

PAINTSPLASH_OPAQUE(LinkedObject0238E48C);
PAINTSPLASH_OPAQUE(TailObject0238E48C);

PAINTSPLASH_OFFSET(Table0238E48C, mField0x9, 9);
PAINTSPLASH_OFFSET(Table0238E48C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FlagObject0238E48C, mField0x1D, 0x1D);

static void call0238DF24ForEntry_0238E48C(u32 unusedR3, Table0238E48C* table, FlagObject0238E48C* flagObject, LinkedObject0238E48C* linked, u32 multiplier, TailObject0238E48C* tailObject)
{
    PAINTSPLASH_FUNC(0x0238E48C, void, unusedR3, table, flagObject, linked, multiplier, tailObject);
    u32 entrySize = table->mField0x9; u32 tableBase = table->mField0xC; s32 flag = flagObject->mField0x1D;
    if (flag < 0) return;
    u32 entryEa = tableBase + multiplier * entrySize * 0x14u;
    u32 entryWord = gabi::load<u32>(entryEa + 4);
    if ((s32)entryWord == 0) return;
    gabi::call<void>(0x0238DF24, linked, gabi::at<void>(entryEa), (u32)flag, tailObject);
}

VERIFY(0x0238E48C, call0238DF24ForEntry_0238E48C);
