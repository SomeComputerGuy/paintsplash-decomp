#include "paintsplash.h"

struct Object68_023FFA58 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _padAfter0x18[0x4C];
};

PAINTSPLASH_OFFSET(Object68_023FFA58, mField0x18, 0x18);
PAINTSPLASH_SIZE(Object68_023FFA58, 0x68);

static Object68_023FFA58* createObject68_023FFA58(Object68_023FFA58* self)
{
    PAINTSPLASH_FUNC(0x023FFA58, Object68_023FFA58*, self);
    if (self == nullptr) {
        self = gabi::at<Object68_023FFA58>(gabi::call<u32>(0x02413DAC, 0x68u));
        if (self == nullptr) {
            return self;
        }
    }
    u32 base = gabi::ea(self), slot = 0;
    slot = base + 0x38, self->mField0x18 = 0, slot = slot != 0 ? slot : gabi::call<u32>(0x02413DAC, 4u);
    if (slot != 0) {
        gabi::store<u32>(slot, 0);
    }
    slot = base + 0x3C;
    if (slot == 0) {
        slot = gabi::call<u32>(0x02413DAC, 0x10u);
    }
    if (slot != 0) {
        f32 first = gabi::load<f32>(0x100434F8u), second = gabi::load<f32>(0x10043538u);
        gabi::store<u32>(slot, 0), gabi::store<f32>(slot + 4, first), gabi::store<f32>(slot + 0xC, second), gabi::store<f32>(slot + 8, first);
    }
    slot = base + 0x64;
    if (slot == 0) {
        slot = gabi::call<u32>(0x02413DAC, 4u);
    }
    if (slot != 0) {
        gabi::store<u32>(slot, 0);
    }
    return self;
}

VERIFY(0x023FFA58, createObject68_023FFA58);
