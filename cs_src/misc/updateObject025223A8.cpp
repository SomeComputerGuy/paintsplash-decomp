#include "paintsplash.h"

struct Self025223A8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Local025223A8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static const u32 bufferOffset025223A8 = 8;

static void updateObject025223A8(Self025223A8* self, u32 first, u32 second, u32 third, u32 fourth, f64 value)
{
    PAINTSPLASH_FUNC(0x025223A8, void, self, first, second, third, fourth, value);
    gabi::FrameLocal<Local025223A8> buffer(bufferOffset025223A8);
    buffer->mField0x0 = self->mField0x0, buffer->mField0x4 = self->mField0x4, buffer->mField0x8 = self->mField0x8, buffer->mField0xC = self->mField0xC;
    u32 inner = gabi::call<u32>(0x0226DBCC, buffer.get());
    u32 createdFirst = gabi::call<u32>(0x0211E580, third);
    u32 createdSecond = gabi::call<u32>(0x0211E580, fourth);
    gabi::call<void>(0x02510960, inner, first, second, createdFirst, createdSecond, value);
}

VERIFY(0x025223A8, updateObject025223A8);
