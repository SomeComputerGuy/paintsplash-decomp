#include "paintsplash.h"

struct Hdr026D5734 {
    be<u32> mSize;
};

static u32 update026D5734(u32 ignored, Hdr026D5734* hdr, u32 maxSize, u32 allocSize)
{
    PAINTSPLASH_FUNC(0x026D5734, u32, ignored, hdr, maxSize, allocSize);
    u32 cur = (u32)hdr->mSize;
    if ((cur & 0x1F) != 0) {
        return 0;
    }
    u32 rounded = (cur & ~0x3Fu) + 0x40;
    if (rounded > maxSize) {
        return 0;
    }
    u32 result = cur;
    u32 current = rounded;
    hdr->mSize =
        current;
    if (cur != 0) {
        result = gabi::call<u32>(0x026D56A4, cur);
        current = (u32)hdr->mSize;
    }
    u32 total = current + ((allocSize + 0x1F) & 0xFFFFFFE0u);
    if (total > maxSize) {
        return 0;
    }
    hdr->mSize = total;
    u32 finalResult = gabi::call<u32>(0x026D5704, result, current, allocSize);
    if (finalResult == 0) {
        return 0;
    }
    return result;
}

VERIFY(0x026D5734, update026D5734);
