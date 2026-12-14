#include "paintsplash.h"

static u32 isListedCode_020BD8E0(u32 unusedArgument, u32 code)
{
    PAINTSPLASH_FUNC(0x020BD8E0, u32, unusedArgument, code);
    if ((code >= 14u && code <= 19u) || code == 46u || code == 47u || (code >= 49u && code <= 58u) || code == 73u || code == 74u || (code >= 85u && code <= 87u)) {
        return 1u;
    }
    return 0u;
}

VERIFY(0x020BD8E0, isListedCode_020BD8E0);
