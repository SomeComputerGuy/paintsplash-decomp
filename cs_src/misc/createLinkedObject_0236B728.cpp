#include "paintsplash.h"
#include "g_globals.h"

static u8* createLinkedObject0236B728(u8* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0236B728, u8*, self, second, third);
    if (self == nullptr) {
        self = gabi::at<u8>(gabi::call<u32>(0x02413DAC, 4u));
        if (self == nullptr)
            return self;
    }
    u32 global = g_100B5EC8.get();
    u32 resolved = gabi::call<u32>(0x02385160, global, second, 1u);
    u32 node = gabi::load<u32>(resolved + 0x2E8u);
    u32 inner = gabi::load<u32>(node + 0x2Cu);
    u32 value = 0;
    if ((s32)inner != 0)
        value = node + 0x2Cu + inner;
    u32 result = gabi::call<u32>(0x026A11F0, value, third);
    gabi::store<u32>(gabi::ea(self), result);
    return self;
}

VERIFY(0x0236B728, createLinkedObject0236B728);
