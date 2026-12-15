#include "paintsplash.h"

struct Self024351B0 {
    u8 _pad0x258[0x258];
    be<u32> mCallback0x258;
};

PAINTSPLASH_OFFSET(Self024351B0, mCallback0x258, 0x258);

static void deactivate024351B0(Self024351B0* self, u32 param)
{
    PAINTSPLASH_FUNC(0x024351B0, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x258 = 0x10046EBC;
    gabi::store<u32>(0x10131028u, 0u);
    gabi::call<void>(0xC0004DD8, self);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x024351B0, deactivate024351B0);
