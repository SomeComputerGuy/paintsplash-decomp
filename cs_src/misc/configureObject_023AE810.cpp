#include "paintsplash.h"
#include "Class_023AE810.h"
#include "g_globals.h"

static void configureObject023AE810(Class_023AE810* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x023AE810, void, self, flag);
    self->field_0x17C = 1; f32 constant = g_1003F1A0.get();
    self->field_0x180 = constant;
    if (flag != 0) {
        self->field_0x168 = self->field_0x164; self->field_0x17C = 0;
    }
    gabi::call<void>(0x023ADB14, self, constant); u32 targetAddress = self->mPointer0xE0.get();
    gabi::store<u32>(targetAddress + 0x128u, gabi::load<u32>(targetAddress + 0x128u) == 1u ? 2u : 0u); self->field_0x130 = 1;
}

VERIFY(0x023AE810, configureObject023AE810);
