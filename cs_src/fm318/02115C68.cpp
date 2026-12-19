#include "paintsplash.h"
#include "Class_02115C68.h"

static void destroy02115C68(Class_02115C68* self)
{
    PAINTSPLASH_FUNC(0x02115C68, void, self);
    if (self->field_0x0 != 0u) { u8* object = gabi::at<u8>(self->field_0x0); gabi::call_ptr<void>(gabi::at<be<u32>>(gabi::at<be<u32>>(gabi::ea(object))->get() + 0x14u)->get(), object); self->field_0x0 = 0u; }
    gabi::call<void>(0x02114EB8, gabi::at<u8>(self->field_0x2C));
    if (self->field_0x2C != 0u) { u8* object = gabi::at<u8>(self->field_0x2C); u32 level1 = gabi::at<be<u32>>(gabi::ea(object) + 0xCu)->get(); u32 level2 = gabi::at<be<u32>>(level1 + 0xCu)->get(); gabi::call_ptr<void>(level2, object, 3u); }
    u32 owned = self->field_0x6C; self->field_0x2C = 0u;
    if (owned != 0u) { gabi::call<void>(0x0241406C, gabi::at<u8>(owned)); self->field_0x6C = 0u; }
    if (self->field_0x34 != 0u) { for (u32 i = 0u; i < 16u; ++i) { gabi::call<void>(0x02114EB8, gabi::at<u8>(self->field_0x34 + i * 0x10u)); } gabi::call<void>(0x0274616C, gabi::at<u8>(self->field_0x34), 0xFFFFFFFFu, 0x10u, 0x02114F24u, 1u); self->field_0x34 = 0u; }
    if (self->field_0x30 != 0u) { for (u32 i = 0u; i < 16u; ++i) { gabi::call<void>(0x02114EB8, gabi::at<u8>(self->field_0x30 + i * 0x10u)); } gabi::call<void>(0x0274616C, gabi::at<u8>(self->field_0x30), 0xFFFFFFFFu, 0x10u, 0x02114F24u, 1u); self->field_0x30 = 0u; }
    if (self->field_0x48 != 0u) { gabi::call<void>(0x0274616C, gabi::at<u8>(self->field_0x48), 0xFFFFFFFFu, 8u, 0u, 1u); self->field_0x48 = 0u; }
    gabi::call<void>(0x024140A0, gabi::at<u8>(self->field_0x28)); self->field_0x28 = 0u; gabi::call<void>(0x024140A0, gabi::at<u8>(self->field_0x24)); self->field_0x24 = 0u; gabi::call<void>(0x024140A0, gabi::at<u8>(self->field_0x20)); self->field_0x20 = 0u;
}

VERIFY(0x02115C68, destroy02115C68);
