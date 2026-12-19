#include "paintsplash.h"
#include "Class_025FDBEC.h"

struct OutValue025FDBEC {
    u8 _pad0x4[0x4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(OutValue025FDBEC, mValue, 0x4);

static void readValueThroughCall_025FDBEC(Class_025FDBEC* self, u32 argument, f32* out)
{
    PAINTSPLASH_FUNC(0x025FDBEC, void, self, argument, out);
    gabi::FrameLocal<OutValue025FDBEC> local(sizeof(u64));
    gabi::call<void>(0x02631CDC, local.get(), (u32)self->field_0x58, 0x1008CDC0u);
    gabi::store<f32>(gabi::ea(out), local->mValue);
}

VERIFY(0x025FDBEC, readValueThroughCall_025FDBEC);
