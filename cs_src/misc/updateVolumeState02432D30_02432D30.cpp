#include "paintsplash.h"
#include "Class_02432E20.h"
#include "g_globals.h"

struct Holder02432D30 {
    u8 _pad0x16C[0x16C];
    be<u32> mField0x16C;
};

PAINTSPLASH_OFFSET(Holder02432D30, mField0x16C, 0x16C);

static void updateVolumeState02432D30_02432D30(Class_02432E20* self)
{
    PAINTSPLASH_FUNC(0x02432D30, void, self);
    u32 holderField = gabi::at<Holder02432D30>(g_100B5EE4.get())->mField0x16C, state = gabi::call<u32>(0xC0004448, holderField);
    u32 lastResult = state;
    if ((s32)state == 1) {
        self->field_0xB40 = 0;
    } else {
        lastResult = gabi::call<u32>(0xC0004430, (u32)gabi::at<Holder02432D30>(g_100B5EE4.get())->mField0x16C);
        if ((s32)lastResult != 0) {
            self->field_0xB40 = 1;
        }
    }
    u32 result;
    u8 bit;
    bool useSecondPath;
    result = gabi::call<u32>(0x025DDDF4, lastResult), bit = (u8)((result >> 4) & 1u), self->field_0xB41 = bit, useSecondPath = self->field_0xB40 == 0 && self->field_0xB3F == 0 && bit == 0;
    if (useSecondPath) {
        if ((s32)self->mState0x64 == 3) {
            gabi::call<void>(0x02432C74, self);
        }
    } else {
        if ((s32)self->mState0x64 == 4) {
            gabi::call<void>(0x02432BC8, self);
            return;
        }
    }
    gabi::call<void>(0x02435AEC, (u32)self->field_0x30);
    gabi::call<void>(0x02436F84, (u32)self->field_0x28, (u32)self->field_0x30);
}

VERIFY(0x02432D30, updateVolumeState02432D30_02432D30);
