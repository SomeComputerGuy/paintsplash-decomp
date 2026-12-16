#include "paintsplash.h"

struct Self02516CEC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Local02516CEC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static const u32 holderAddress02516CEC = 0x100B5F3C;

static void updateObject02516CEC(Self02516CEC* self, u32 argument, f64 value)
{
    PAINTSPLASH_FUNC(0x02516CEC, void, self, argument, value);
    gabi::FrameLocal<Local02516CEC> buffer(offsetof(Local02516CEC, mField0x8));
    buffer->mField0x0 = self->mField0x0, buffer->mField0x4 = self->mField0x4, buffer->mField0x8 = self->mField0x8, buffer->mField0xC = self->mField0xC;
    u32 inner = gabi::call<u32>(0x0226DBCC, buffer.get());
    u32 second = gabi::call<u32>(0x02264DE4, inner);
    gabi::call<void>(0x022524A4, second, 0x01000000u, 0u);
    gabi::call<void>(0x022634A0, inner, argument, value);
    u32 holder = gabi::load<u32>(holderAddress02516CEC);
    u32 target = gabi::call<u32>(0x0211CF98, holder);
    gabi::store<u32>(target + 0x14u, 1u);
}

VERIFY(0x02516CEC, updateObject02516CEC);
