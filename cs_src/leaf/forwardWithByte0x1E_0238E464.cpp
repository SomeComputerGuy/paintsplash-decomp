#include "paintsplash.h"

struct forwardWithByte0x1ETable0238E464 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

struct forwardWithByte0x1EFlag0238E464 {
    u8 _pad0x1E[0x1E];
    be<s8> mFlag0x1E;
};

PAINTSPLASH_OFFSET(forwardWithByte0x1ETable0238E464, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(forwardWithByte0x1EFlag0238E464, mFlag0x1E, 0x1E);

static void forwardWithByte0x1E_0238E464(u32 unusedArg0, forwardWithByte0x1ETable0238E464* table, forwardWithByte0x1EFlag0238E464* flagObject, u32 firstObject, u32 secondObject)
{
    PAINTSPLASH_FUNC(0x0238E464, void, unusedArg0, table, flagObject, firstObject, secondObject);
    s32 flag = flagObject->mFlag0x1E;
    if (flag < 0 || table->mField0x1C == 0) return;
    gabi::call<void>(0x0238DF24, firstObject, gabi::ea(table) + 0x18u, (u32)flag, secondObject);
}

VERIFY(0x0238E464, forwardWithByte0x1E_0238E464);
