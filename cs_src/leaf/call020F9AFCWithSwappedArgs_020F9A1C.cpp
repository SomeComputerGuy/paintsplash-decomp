#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SourceObject020F9A1C);
PAINTSPLASH_OPAQUE(TargetObject020F9A1C);

static TargetObject020F9A1C* call020F9AFCWithSwappedArgs_020F9A1C(SourceObject020F9A1C* source, TargetObject020F9A1C* target)
{
    PAINTSPLASH_FUNC(0x020F9A1C, TargetObject020F9A1C*, source, target);
    if (!target) return nullptr;
    return gabi::call<TargetObject020F9A1C*>(0x020F9AFC, target, source, 0u);
}

VERIFY(0x020F9A1C, call020F9AFCWithSwappedArgs_020F9A1C);
