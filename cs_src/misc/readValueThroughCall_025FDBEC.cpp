#include "paintsplash.h"

struct Obj025FDBEC {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Obj025FDBEC, mField0x58, 0x58);

struct OutValue025FDBEC {
    u8 _pad0x4[0x4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(OutValue025FDBEC, mValue, 0x4);

static void readValueThroughCall_025FDBEC(Obj025FDBEC* self, u32 argument, f32* out)
{
    PAINTSPLASH_FUNC(0x025FDBEC, void, self, argument, out);
    gabi::FrameLocal<OutValue025FDBEC> local(sizeof(u64));
    gabi::call<void>(0x02631CDC, local.get(), (u32)self->mField0x58, 0x1008CDC0u);
    gabi::store<f32>(gabi::ea(out), local->mValue);
}

VERIFY(0x025FDBEC, readValueThroughCall_025FDBEC);
