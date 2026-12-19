#include "paintsplash.h"
#include "g_globals.h"

struct Object0228A1F8 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    u8 _pad0x14[0xC];
    be<f32> mField0x20;
    u8 _pad0x24[0xC];
    be<f32> mField0x30;
    u8 _pad0x34[0x8];
    be<f32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object0228A1F8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0228A1F8, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object0228A1F8, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0228A1F8, mField0x3C, 0x3C);

static void updateFieldsAndCall02286CFC_0228A1F8(u32 unused, Object0228A1F8* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0228A1F8, void, unused, self, first, second, third);
    f32 updatedSecond;
    updatedSecond = gabi::fmadds(self->mField0x3C, g_1002AE40.get(), second), self->mField0x30 = third, self->mField0x10 = first, self->mField0x20 = updatedSecond;
    gabi::call<void>(0x02286CFC, self, first, updatedSecond, third);
}

VERIFY(0x0228A1F8, updateFieldsAndCall02286CFC_0228A1F8);
