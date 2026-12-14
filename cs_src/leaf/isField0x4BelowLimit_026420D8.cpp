#include "paintsplash.h"

struct ArgObject026420D8 {
    u8 _pad0x4[4];
    be<s32> mField0x4;
};

PAINTSPLASH_OFFSET(ArgObject026420D8, mField0x4, 0x4);

static u32 isField0x4BelowLimit_026420D8(u32 unusedArgR3, ArgObject026420D8* arg)
{
    PAINTSPLASH_FUNC(0x026420D8, u32, unusedArgR3, arg);
    if (arg == nullptr) return 0; const s32 value = arg->mField0x4;
    if (value < 0) return 0;
    return (u32)value < 0x4E20u ? 1u : 0u;
}

VERIFY(0x026420D8, isField0x4BelowLimit_026420D8);
