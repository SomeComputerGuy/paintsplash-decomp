#include "paintsplash.h"
#include "g_globals.h"

struct Dest0210A630 {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
    be<f32> mField0x3C;
};

PAINTSPLASH_OFFSET(Dest0210A630, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Dest0210A630, mField0x3C, 0x3C);

static void copy3Vec4sAndInitTail_0210A630(const u8* src, Dest0210A630* dst)
{
    PAINTSPLASH_FUNC(0x0210A630, void, src, dst);
    if (dst == nullptr) {
        return;
    }
    if (src != (const u8*)dst) {
        for (u32 offset = 0u; offset != 0x30u; offset += 4u)
            gabi::store<u32>(gabi::ea(dst) + offset, gabi::load<u32>(gabi::ea(src) + offset));
    }
    f32 first = g_100154C4.get(), second = g_1001395C.get();
    dst->mField0x30 = first; dst->mField0x3C = second; dst->mField0x34 = first; dst->mField0x38 = first;
}

VERIFY(0x0210A630, copy3Vec4sAndInitTail_0210A630);
