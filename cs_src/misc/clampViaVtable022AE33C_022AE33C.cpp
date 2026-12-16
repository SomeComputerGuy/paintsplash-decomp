#include "paintsplash.h"

struct Obj022AE33C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

struct Mid022AE33C {
    u8 _pad0x24[0x24];
    be<u32> mPtr0x24;
};

struct Vtable022AE33C {
    u8 _pad0x104[0x104];
    be<u32> mFunc0x104;
};

PAINTSPLASH_OFFSET(Obj022AE33C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Mid022AE33C, mPtr0x24, 0x24);
PAINTSPLASH_OFFSET(Vtable022AE33C, mFunc0x104, 0x104);

static u32 clampViaVtable022AE33C_022AE33C(Obj022AE33C* self, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x022AE33C, u32, self, secondArg, thirdArg);
    u32 resolved = gabi::call<u32>(0x0225A598, secondArg);
    u32 checked = gabi::call<u32>(0x021C7C84, resolved, thirdArg);
    if ((s32)checked < 0) return checked;
    u32 vtable = gabi::at<Mid022AE33C>(resolved)->mPtr0x24.get();
    u32 function = gabi::at<Vtable022AE33C>(vtable)->mFunc0x104.get();
    u32 value = gabi::call_ptr<u32>(function, resolved, thirdArg, 0u);
    u32 limit = self->mField0x2C.get();
    if (limit == value) return gabi::call<u32>(0x0238789C, limit);
    if (limit != 0) gabi::call<void>(0x02387890, limit);
    self->mField0x2C = value;
    return gabi::call<u32>(0x0238789C, value);
}

VERIFY(0x022AE33C, clampViaVtable022AE33C_022AE33C);
