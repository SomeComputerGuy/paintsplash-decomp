#include "paintsplash.h"
#include "g_globals.h"

struct Object02288804 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    u8 _pad0x10[0x4];
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02288804, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02288804, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02288804, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02288804, mField0x14, 0x14);

static void updateFieldsAndCall02286CFC_02288804(u32 unused, Object02288804* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02288804, void, unused, self, first, second, third);
    f32 updatedSecond;
    updatedSecond = gabi::fmadds(self->mField0x14, g_1002AE40.get(), second), self->mField0x4 = first, self->mField0xC = third, self->mField0x8 = second;
    gabi::call<void>(0x02286CFC, self, first, updatedSecond, third);
}

VERIFY(0x02288804, updateFieldsAndCall02286CFC_02288804);
