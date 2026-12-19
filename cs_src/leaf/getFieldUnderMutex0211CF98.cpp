#include "paintsplash.h"
#include "Class_0211CF98.h"

static u32 getFieldUnderMutex0211CF98(Class_0211CF98* self)
{
    PAINTSPLASH_FUNC(0x0211CF98, u32, self);
    u32 mutexAddress = gabi::ea(self) + 0x18Cu; gabi::call<void>(0xC0004650u, mutexAddress); gabi::call<u32>(0xC0004680u);
    u32 defaultThread = gabi::call<u32>(0xC0004678u); u32 currentThread = gabi::call<u32>(0xC0004670u);
    u32 difference = defaultThread ^ currentThread;
    u32 leadingZeros = difference != 0u ? (u32)__builtin_clz(difference) : 32u; u32 rotated = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
    u32 result = rotated == 0u ? static_cast<u32>(self->field_0x118) : static_cast<u32>(self->field_0x114); gabi::call<void>(0xC0004658u, mutexAddress);
    return result;
}

VERIFY(0x0211CF98, getFieldUnderMutex0211CF98);
