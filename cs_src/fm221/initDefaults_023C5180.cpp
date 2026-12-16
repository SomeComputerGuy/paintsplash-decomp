#include "paintsplash.h"

struct Obj023C5180 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u16> mField0x10;
    u8 _pad0x12[2];
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<u32> mField0x2C;
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Obj023C5180, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj023C5180, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj023C5180, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj023C5180, mField0x44, 0x44);
PAINTSPLASH_SIZE(Obj023C5180, 0x48);

static Obj023C5180* initDefaults023C5180(Obj023C5180* incoming, u32 storedValue)
{
    PAINTSPLASH_FUNC(0x023C5180, Obj023C5180*, incoming, storedValue);
    Obj023C5180* self = incoming;
    if (self == nullptr) {
        self = gabi::call<Obj023C5180*>(0x02413DAC, 0x48u);
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x0 = storedValue; f32 first = gabi::at<be<f32>>(0x100409E8u)->get(); f32 second = gabi::at<be<f32>>(0x100409F8u)->get(); self->mField0x2C = 0; f32 third = gabi::at<be<f32>>(0x100409FCu)->get(); self->mField0x20 = first; self->mField0x30 = third; self->mField0x18 = first; self->mField0x3C = 4; self->mField0xC = 0; self->mField0x1C = first; self->mField0x44 = 0x1012B4B0u; self->mField0x10 = 0; self->mField0x34 = second; self->mField0x8 = 0; self->mField0x24 = second; self->mField0x40 = 0; self->mField0x38 = second; self->mField0x14 = first; self->mField0x28 = second; self->mField0x4 = 0;
    return self;
}

VERIFY(0x023C5180, initDefaults023C5180);
