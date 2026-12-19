#include "paintsplash.h"
#include "Class_024017A8.h"
#include "g_globals.h"

static void drawIndexed024017A8_024017A8(Class_024017A8* self, s32 slot)
{
    PAINTSPLASH_FUNC(0x024017A8, void, self, slot);
    if (slot < 0)
        return;
    u32 result = gabi::call<u32>(0x0240162C, self);
    if (result != 0)
        return;
    u32 base = gabi::ea(self) + (u32)self->mIndex0x474 * 12u + 0x48u;
    u32 entries = *gabi::at<be<u32>>(base);
    if (*gabi::at<be<u32>>(base + 0x8u) == 0)
        return;
    u32 aligned = ((u32)slot << 5) & 0xFFFFFFE0u;
    f32 threshold = g_10043614.get(), current = gabi::load<f32>(entries + aligned + 0x18u);
    if (current == threshold)
        return;
    gabi::call<void>(0xC0004F70, 0x40u, entries + aligned, 0x20u);
    gabi::call<void>(0xC0004FB8, 0u, ((u32)self->field_0x2C << 4) & 0xFFFFFFF0u, 0x10u, (u32)self->field_0x28);
    gabi::call<void>(0xC0004FB8, 1u, 0x20u, 0x20u, entries + aligned);
    gabi::call<void>(0xC0004EA8, 0x13u, 4u, 0u, 1u);
}

VERIFY(0x024017A8, drawIndexed024017A8_024017A8);
