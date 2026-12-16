#include "paintsplash.h"

struct PlaybackVoice026E99D8 {
    u8 _pad0x380[0x380];
    be<u16> mDirty;
    be<u8> mFilterType;
    u8 _pad0x383[0x19];
    be<f32> mFilterAmount;
};

PAINTSPLASH_OFFSET(PlaybackVoice026E99D8, mDirty, 0x380);
PAINTSPLASH_OFFSET(PlaybackVoice026E99D8, mFilterType, 0x382);
PAINTSPLASH_OFFSET(PlaybackVoice026E99D8, mFilterAmount, 0x39C);

static void setFilter026E99D8(PlaybackVoice026E99D8* self, u32 type, f64 amount)
{
    PAINTSPLASH_FUNC(0x026E99D8, void, self, type, amount);
    u8 oldType = self->mFilterType; f64 value = amount;
    if (value > (f64)gabi::load<f32>(0x100AA5C4)) value = (f64)gabi::load<f32>(0x100AA5C4);
    else value = value >= 0.0 ? value : (f64)gabi::load<f32>(0x100AA5D0);
    bool typeChanged = type != oldType;
    if (typeChanged) self->mFilterType = (u8)type;
    if (value != (f64)(f32)self->mFilterAmount) {
        self->mFilterAmount = (f32)value, self->mDirty = (u16)self->mDirty | 0x20;
    } else if (typeChanged) {
        self->mDirty = (u16)self->mDirty | 0x20;
    }
}

VERIFY(0x026E99D8, setFilter026E99D8);
