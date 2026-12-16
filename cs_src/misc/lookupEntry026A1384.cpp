#include "paintsplash.h"

struct Dst026A1384 {
    u8 _pad0x12[0x12];
    be<u16> mCount0x12;
    u8 _pad0x14[0x04];
    be<u16> mValue0x18;
    u8 _pad0x1A[0x1A];
    u8 _pad0x34[0x00];
};

struct Src026A1384 {
    u8 _pad0x1C[0x1C];
    be<u8> mIndex0x1C;
    u8 _pad0x1D[0x2F];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Dst026A1384, mCount0x12, 0x12);
PAINTSPLASH_OFFSET(Dst026A1384, mValue0x18, 0x18);
PAINTSPLASH_OFFSET(Src026A1384, mIndex0x1C, 0x1C);
PAINTSPLASH_OFFSET(Src026A1384, mField0x4C, 0x4C);

static void lookupEntry026A1384(Dst026A1384* dst, Src026A1384* src)
{
    PAINTSPLASH_FUNC(0x026A1384, void, dst, src);
    s32 index = (s32)(s8)src->mIndex0x1C.get();
    if (index == -1) {
        dst->mValue0x18 = 0u;
        return;
    }
    u32 off4C = src->mField0x4C.get();
    u32 table = off4C != 0 ? gabi::ea(src) + 0x4Cu + off4C : 0u;
    u32 entry = table + ((u32)index << 4 & 0xFFFFFFF0u); u32 count = dst->mCount0x12.get();
    u16 value = gabi::load<u16>(entry + 2u + (count & 0u));
    dst->mValue0x18 = value;
    if (count == 0) return;
    u32 ptr = gabi::ea(dst) + 0x34u; u32 off = 0;
    for (;;) {
        u32 w0 = gabi::load<u32>(ptr);
        u32 base = w0 != 0 ? ptr + w0 : 0u;
        u32 cur = base + off;
        u32 w16 = gabi::load<u32>(cur + 0x10u);
        u32 arg4 = w16 != 0 ? cur + 0x10u + w16 : 0u; u32 w8 = gabi::load<u32>(entry + 8u);
        u32 arg3 = w8 != 0 ? entry + 8u + w8 : 0u;
        u32 res = gabi::call<u32>(0x026A11F0, arg3, arg4);
        u32 out = res == 0 ? 0xFFFFFFFFu : (u32)gabi::load<u16>(res + 8u) - 1u;
        count--;
        off += 0x14u;
        gabi::store<u32>(cur + 4u, out);
        if (count == 0) break;
    }
}

VERIFY(0x026A1384, lookupEntry026A1384);
