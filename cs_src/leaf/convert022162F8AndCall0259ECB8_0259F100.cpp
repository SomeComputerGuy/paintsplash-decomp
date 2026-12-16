#include "paintsplash.h"


static u32 convert022162F8AndCall0259ECB8_0259F100(u32 self, u32 object)
{
    PAINTSPLASH_FUNC(0x0259F100, u32, self, object);
    u32 converted = gabi::call<u32>(0x022162F8, object);
    return gabi::call<u32>(0x0259ECB8, self, converted);
}

VERIFY(0x0259F100, convert022162F8AndCall0259ECB8_0259F100);
