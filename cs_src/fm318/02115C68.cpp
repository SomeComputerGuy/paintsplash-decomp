#include "paintsplash.h"

struct Self02115C68 {
    be<u32> mField0x0;
    u8 _pad0x20[0x20 - 0x4];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    u8 _pad0x48[0x48 - 0x38];
    be<u32> mField0x48;
    u8 _pad0x6C[0x6C - 0x4C];
    be<u32> mField0x6C;
};

PAINTSPLASH_OFFSET(Self02115C68, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self02115C68, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Self02115C68, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self02115C68, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self02115C68, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self02115C68, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self02115C68, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self02115C68, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Self02115C68, mField0x6C, 0x6C);

static void destroy02115C68(Self02115C68* self)
{
    PAINTSPLASH_FUNC(0x02115C68, void, self);
    if (self->mField0x0 != 0u) { u8* object = gabi::at<u8>(self->mField0x0); gabi::call_ptr<void>(gabi::at<be<u32>>(gabi::at<be<u32>>(gabi::ea(object))->get() + 0x14u)->get(), object); self->mField0x0 = 0u; }
    gabi::call<void>(0x02114EB8, gabi::at<u8>(self->mField0x2C));
    if (self->mField0x2C != 0u) { u8* object = gabi::at<u8>(self->mField0x2C); u32 level1 = gabi::at<be<u32>>(gabi::ea(object) + 0xCu)->get(); u32 level2 = gabi::at<be<u32>>(level1 + 0xCu)->get(); gabi::call_ptr<void>(level2, object, 3u); }
    u32 owned = self->mField0x6C; self->mField0x2C = 0u;
    if (owned != 0u) { gabi::call<void>(0x0241406C, gabi::at<u8>(owned)); self->mField0x6C = 0u; }
    if (self->mField0x34 != 0u) { for (u32 i = 0u; i < 16u; ++i) { gabi::call<void>(0x02114EB8, gabi::at<u8>(self->mField0x34 + i * 0x10u)); } gabi::call<void>(0x0274616C, gabi::at<u8>(self->mField0x34), 0xFFFFFFFFu, 0x10u, 0x02114F24u, 1u); self->mField0x34 = 0u; }
    if (self->mField0x30 != 0u) { for (u32 i = 0u; i < 16u; ++i) { gabi::call<void>(0x02114EB8, gabi::at<u8>(self->mField0x30 + i * 0x10u)); } gabi::call<void>(0x0274616C, gabi::at<u8>(self->mField0x30), 0xFFFFFFFFu, 0x10u, 0x02114F24u, 1u); self->mField0x30 = 0u; }
    if (self->mField0x48 != 0u) { gabi::call<void>(0x0274616C, gabi::at<u8>(self->mField0x48), 0xFFFFFFFFu, 8u, 0u, 1u); self->mField0x48 = 0u; }
    gabi::call<void>(0x024140A0, gabi::at<u8>(self->mField0x28)); self->mField0x28 = 0u; gabi::call<void>(0x024140A0, gabi::at<u8>(self->mField0x24)); self->mField0x24 = 0u; gabi::call<void>(0x024140A0, gabi::at<u8>(self->mField0x20)); self->mField0x20 = 0u;
}

VERIFY(0x02115C68, destroy02115C68);
