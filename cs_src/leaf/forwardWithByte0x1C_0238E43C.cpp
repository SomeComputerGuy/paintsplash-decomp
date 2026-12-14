#include "paintsplash.h"

struct ForwardWithByte0x1C0238E43CTable {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct ForwardWithByte0x1C0238E43CFlag {
    u8 _pad0x1C[0x1C];
    be<s8> mFlag0x1C;
};

PAINTSPLASH_OFFSET(ForwardWithByte0x1C0238E43CTable, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ForwardWithByte0x1C0238E43CFlag, mFlag0x1C, 0x1C);

static void forwardWithByte0x1C_0238E43C(u32 unusedArg0, u32 unusedArg1, ForwardWithByte0x1C0238E43CTable* table, ForwardWithByte0x1C0238E43CFlag* flagObject, u32 firstObject, u32 secondObject)
{
    PAINTSPLASH_FUNC(0x0238E43C, void, unusedArg0, unusedArg1, table, flagObject, firstObject, secondObject);
    s32 flag = flagObject->mFlag0x1C;
    if (flag < 0) return;
    if (table->mField0x18 == 0) return;
    gabi::call<void>(0x0238DF24, firstObject, gabi::ea(table) + 0x14u, (u32)flag, secondObject);
}

VERIFY(0x0238E43C, forwardWithByte0x1C_0238E43C);
