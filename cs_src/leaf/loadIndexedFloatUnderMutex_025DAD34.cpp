#include "paintsplash.h"

struct Self025DAD34 {
    u8 _pad0x14[0x14];
    be<u32> mBase0x14;
};
PAINTSPLASH_OFFSET(Self025DAD34, mBase0x14, 0x14);

struct Local025DAD34 {
    be<u32> mWord0x00;
    u8 _pad0x04[0x04];
};

static f32 loadIndexedFloatUnderMutex_025DAD34(Self025DAD34* self, u32 index)
{
    PAINTSPLASH_FUNC(0x025DAD34, f32, self, index);
    u32 lockBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, lockBase + 0x928u);
    gabi::Local<Local025DAD34> local;
    gabi::call<u32>(0x026F574C, local.get(), gabi::ea(self) + 0x30u);
    u32 entry = self->mBase0x14 + ((index << 2) & 0xFFFFFFFCu);
    f32 result = gabi::load<f32>(entry + 0xE4u);
    gabi::call<void>(0x026F5868, local.get());
    u32 lockBaseAgain = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, lockBaseAgain + 0x928u);
    return result;
}

VERIFY(0x025DAD34, loadIndexedFloatUnderMutex_025DAD34);
