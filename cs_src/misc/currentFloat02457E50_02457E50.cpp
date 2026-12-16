#include "paintsplash.h"

struct Marked02457E50 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Leaf02457E50 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

struct Mid02457E50 {
    u8 _pad0xA0[0xA0];
    gptr<Leaf02457E50> mField0xA0;
};

PAINTSPLASH_OFFSET(Marked02457E50, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Leaf02457E50, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Mid02457E50, mField0xA0, 0xA0);

static f32 currentFloat02457E50_02457E50()
{
    PAINTSPLASH_FUNC(0x02457E50, f32);
    Marked02457E50* marked = gabi::call<Marked02457E50*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    marked->mField0x14 = 1;
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    u32 value = gabi::call<u32>(0x021162B4, singleton);
    if (value != 0) {
        u32 again = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        return gabi::call<f32>(0x02116288, again);
    }
    return gabi::at<Mid02457E50>(gabi::load<u32>(0x100B5F40u))->mField0xA0->mField0x10;
}

VERIFY(0x02457E50, currentFloat02457E50_02457E50);
