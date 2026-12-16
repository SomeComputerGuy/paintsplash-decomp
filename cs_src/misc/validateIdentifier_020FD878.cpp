#include "paintsplash.h"

static u32 validateIdentifier_020FD878(u32 arg3, u32 text, u32 count, u32 out6, u32 out7)
{
    PAINTSPLASH_FUNC(0x020FD878, u32, arg3, text, count, out6, out7);
    u32 first = gabi::load<u8>(text); bool firstOk = ((first >= 0x61u && first <= 0x7Au) || (first >= 0x41u && first <= 0x5Au) || (first == 95u));
    if (!firstOk) return 0u;
    gabi::store<u32>(out7, 5u);
    u32 currentCount = 1u;
    gabi::store<u32>(out6, 1u);
    for (u32 index = 1u; index < count; index++) {
        u32 ch = gabi::load<u8>(text + index); bool ok = ((ch >= 0x61u && ch <= 0x7Au) || (ch >= 0x41u && ch <= 0x5Au) || (ch >= 0x30u && ch <= 0x39u) || (ch == 95u));
        if (!ok) break;
        currentCount++;
        gabi::store<u32>(out6, currentCount);
    }
    s32 result = gabi::call<s32>(0x020FD754, arg3, text, currentCount, out6, out7);
    return (result == 0) ? 1u : 0u;
}

VERIFY(0x020FD878, validateIdentifier_020FD878);
