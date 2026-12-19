#include "paintsplash.h"
#include "Class_02434828.h"

struct SystemInfo02434828 {
    be<u32> mField0x0;
};

static u32 waitForFlag_02434828(Class_02434828* self)
{
    PAINTSPLASH_FUNC(0x02434828, u32, self);
    while (true) {
        if ((u8)self->field_0xB54 == 0 && (u8)self->field_0xB7 != 0) {
            while (true) {
                if ((u8)self->field_0xB6 == 0 && (u8)self->field_0xB7 != 0 && (u8)self->field_0xB9 != 0) {
                    self->field_0xB9 = 0, self->field_0xB64 = (u32)self->field_0xB64 ^ 1u;
                    return 0;
                }
                SystemInfo02434828* info = gabi::call<SystemInfo02434828*>(0xC0004690u);
                u32 rotated = ((u32)info->mField0x0 << 30) | ((u32)info->mField0x0 >> 2);
                rotated &= 0x3FFFFFFFu;
                Pair32 ticks = gabi::call<Pair32>(0x0274E044, 0, rotated, 0, 1000);
                gabi::call<void>(0xC0004798u, ticks.r3, ticks.r4);
                if ((u8)self->field_0xB5 != 0) return 1;
            }
        }
        SystemInfo02434828* info = gabi::call<SystemInfo02434828*>(0xC0004690u);
        u32 rotated = ((u32)info->mField0x0 << 30) | ((u32)info->mField0x0 >> 2);
        rotated &= 0x3FFFFFFFu;
        Pair32 ticks = gabi::call<Pair32>(0x0274E044, 0, rotated, 0, 1000);
        gabi::call<void>(0xC0004798u, ticks.r3, ticks.r4);
        if ((u8)self->field_0xB5 != 0) return 1;
    }
}

VERIFY(0x02434828, waitForFlag_02434828);
