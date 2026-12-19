#include "paintsplash.h"
#include "g_globals.h"

struct Self0230B230 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Self0230B230, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0230B230, mField0x10, 0x10);

static void update0230B230(Self0230B230* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0230B230, void, self, arg);
    if (self == nullptr) {
        self =
            gabi::at<Self0230B230>(gabi::call<u32>(0x02413DAC, 0x20));
        if (self == nullptr) {
            return;
        }
    }
    gabi::call<void>(
        0x0230696C, self, arg);
    f32 value =
        g_100360E4.get();
    self->mField0x8 =
        0x100360E8;
    self->mField0xC =
        0;
    u32 target =
        gabi::ea(self) + 0x14;
    self->mField0x10 =
        value;
    if (target == 0) {
        target =
            gabi::call<u32>(0x02413DAC, 0xC);
        if (target == 0) {
            return;
        }
    }
    gabi::store<f32>(target + 4,
        value);
    gabi::store<f32>(target,
        value);
    gabi::store<f32>(target + 8,
        value);
}

VERIFY(0x0230B230, update0230B230);
