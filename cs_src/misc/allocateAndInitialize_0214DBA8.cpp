#include "paintsplash.h"
#include "g_globals.h"

struct Object0214DBA8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x2EC[0x2E4];
    be<u32> mField0x2EC;
    be<u32> mField0x2F0;
    be<f32> mField0x2F4;
    be<u32> mField0x2F8;
};

PAINTSPLASH_OFFSET(Object0214DBA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0214DBA8, mField0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Object0214DBA8, mField0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Object0214DBA8, mField0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Object0214DBA8, mField0x2F8, 0x2F8);

static Object0214DBA8* allocateAndInitialize_0214DBA8(Object0214DBA8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0214DBA8, Object0214DBA8*, self, arg4, arg5);
    u32 targetAddr = gabi::ea(self);
    if (targetAddr == 0) {
        targetAddr = gabi::call<u32>(0x02413DAC, 0x300u);
        if (targetAddr == 0) {
            return gabi::at<Object0214DBA8>(targetAddr);
        }
    }
    gabi::call<void>(0x021453CC, gabi::at<Object0214DBA8>(targetAddr), arg4, arg5);
    gabi::store<u32>(targetAddr + 0x2F0, 0u);
    gabi::store<u32>(targetAddr + 0x2EC, 0u);
    gabi::store<u32>(targetAddr + 0x2F8, 0xFFFFFFFFu);
    gabi::store<u32>(targetAddr + 0x4, 0x1001A760u);
    gabi::store<f32>(targetAddr + 0x2F4, g_1001A730.get());
    return gabi::at<Object0214DBA8>(targetAddr);
}

VERIFY(0x0214DBA8, allocateAndInitialize_0214DBA8);
