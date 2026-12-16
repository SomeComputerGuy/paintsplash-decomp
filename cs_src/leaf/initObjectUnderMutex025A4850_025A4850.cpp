#include "paintsplash.h"

struct MutexObject025A4850 {
    u8 _pad0xC[0xC];
    be<u32> mPointer0xC;
    u8 _pad0x10[8];
    be<u32> mPointer0x18;
    u8 _pad0x1C[8];
    u8 _pad0x24[4];
    be<u32> mInner0x28;
};

PAINTSPLASH_OFFSET(MutexObject025A4850, mPointer0xC, 0xC);
PAINTSPLASH_OFFSET(MutexObject025A4850, mPointer0x18, 0x18);
PAINTSPLASH_OFFSET(MutexObject025A4850, mInner0x28, 0x28);

static u32 initObjectUnderMutex025A4850(MutexObject025A4850* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025A4850, u32, self, argument);
    if (self == nullptr) return 0u;
    gabi::store<u32>(gabi::ea(self) + 0xCu, 0x10087438u);
    gabi::store<u32>(gabi::ea(self) + 0x18u, 0x10087480u);
    u32 audioBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, audioBase + 0x928u);
    u32 inner = self->mInner0x28.get();
    if (inner != 0u) {
        u32 vtable = gabi::load<u32>(inner);
        u32 function = gabi::load<u32>(vtable + 0xCu);
        gabi::call_ptr<void>(function, inner, 3u);
    }
    u32 audioBaseAgain = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, audioBaseAgain + 0x928u);
    gabi::store<u32>(gabi::ea(self) + 0x28u, 0u);
    gabi::call<void>(0x025CBA18, gabi::ea(self) + 0x10u, 0u);
    u32 result = gabi::call<u32>(0x025CB5DC, self, 0u);
    if ((argument & 1u) == 0u) return result;
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x025A4850, initObjectUnderMutex025A4850);
