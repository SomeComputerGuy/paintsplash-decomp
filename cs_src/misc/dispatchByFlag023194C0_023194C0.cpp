#include "paintsplash.h"

struct Obj023194C0 {
    u8 _pad0x974[0x974];
    be<u32> mPtr0x974;
};

struct Mid023194C0 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

PAINTSPLASH_OFFSET(Obj023194C0, mPtr0x974, 0x974);
PAINTSPLASH_OFFSET(Mid023194C0, mFunc0x10C, 0x10C);

static void dispatchByFlag023194C0_023194C0(u32 unusedArgR3, Obj023194C0* self)
{
    PAINTSPLASH_FUNC(0x023194C0, void, unusedArgR3, self);
    u32 mid = self->mPtr0x974.get();
    u32 function = gabi::at<Mid023194C0>(mid)->mFunc0x10C.get();
    gabi::call_ptr<void>(function, self, 0x100372C8u, 0u, 0u);
    u32 globalResult = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    f32 value;
    if (globalResult == 0) {
        value = gabi::load<f32>(0x10037240u);
    } else {
        u32 ret = gabi::call<u32>(0x023205FC, globalResult);
        value = gabi::load<f32>(ret + 0x20u);
    }
    gabi::call<void>(0x02263498, self, value);
    gabi::call<void>(0x023177D8, self);
    gabi::call<void>(0x022578A4, self);
}

VERIFY(0x023194C0, dispatchByFlag023194C0_023194C0);
