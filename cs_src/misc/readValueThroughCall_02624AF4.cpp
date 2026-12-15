#include "paintsplash.h"

struct Obj02624AF4 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Obj02624AF4, mField0x54, 0x54);

struct OutValue02624AF4 {
    u8 _pad0x4[0x4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(OutValue02624AF4, mValue, 0x4);

static void readValueThroughCall_02624AF4(Obj02624AF4* self, u32 argument, f32* out)
{
    PAINTSPLASH_FUNC(0x02624AF4, void, self, argument, out);
    gabi::FrameLocal<OutValue02624AF4> local(sizeof(u64));
    gabi::call<void>(0x02631CDC, local.get(), (u32)self->mField0x54, 0x10091474u);
    gabi::store<f32>(gabi::ea(out), local->mValue);
}

VERIFY(0x02624AF4, readValueThroughCall_02624AF4);
