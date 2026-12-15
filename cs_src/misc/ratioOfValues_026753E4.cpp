#include "paintsplash.h"

struct Input026753E4 {
    u8 _opaque;
};

struct Resolved026753E4 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Self026753E4 {
    gptr<Input026753E4> mField0x0;
};

PAINTSPLASH_OFFSET(Resolved026753E4, mField0x78, 0x78);

static f32 ratioOfValues_026753E4(Self026753E4* self)
{
    PAINTSPLASH_FUNC(0x026753E4, f32, self);
    Resolved026753E4* resolved = gabi::call<Resolved026753E4*>(0x02660E04, self->mField0x0.get());
    u32 target = resolved->mField0x78.get();
    f32 first = gabi::call<f32>(0x023584E0, target, 0u);
    f32 second = gabi::call<f32>(0x023584F0, target, 0u);
    return first / second;
}

VERIFY(0x026753E4, ratioOfValues_026753E4);
