#include "paintsplash.h"

struct CodeHolder_0204E37C {
    u8 _pad0x8[8];
    be<u32> mCode;
};

PAINTSPLASH_OFFSET(CodeHolder_0204E37C, mCode, 0x8);

static u32 isKnownCode_0204E37C(u32 unused, const CodeHolder_0204E37C* holder)
{
    PAINTSPLASH_FUNC(0x0204E37C, u32, unused, holder);
    u32 code = holder->mCode;
    return ((code >= 0x0Bu && code <= 0x11u) || code == 0x39u || code == 0xBBu || code == 0xBCu || code == 0xFFu) ? 1u : 0u;
}

VERIFY(0x0204E37C, isKnownCode_0204E37C);
