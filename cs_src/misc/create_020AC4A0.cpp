#include "paintsplash.h"

struct Created020AC4A0 {
    be<u32> vtable;
    be<u32> second;
    be<u32> third;
    be<u32> fourth;
    be<u32> fifth;
    be<u32> sixth;
    be<u32> seventh;
    be<u32> eighth;
};

PAINTSPLASH_OFFSET(Created020AC4A0, vtable, 0x0);
PAINTSPLASH_OFFSET(Created020AC4A0, second, 0x4);
PAINTSPLASH_OFFSET(Created020AC4A0, fourth, 0xC);
PAINTSPLASH_OFFSET(Created020AC4A0, eighth, 0x1C);

static Created020AC4A0* create_020AC4A0(Created020AC4A0* self, u32 second, u32 third, u32 fourth, u32 fifth)
{
    PAINTSPLASH_FUNC(0x020AC4A0, Created020AC4A0*, self, second, third, fourth, fifth);
    Created020AC4A0* result = self;
    if (!result) {
        result = gabi::call<Created020AC4A0*>(0x02413DAC, 0x20);
        if (!result) return result;
    }
    result->fourth = fourth;
    result->second = second ^ result->fourth ^ fourth;
    result->fifth = fifth ^ result->second ^ second;
    result->vtable = 0x1000C3D8 ^ result->fifth ^ fifth;
    result->eighth = result->vtable ^ 0x1000C3D8;
    result->third = third ^ result->eighth;
    result->sixth = result->third ^ third;
    result->seventh = result->sixth;
    return result;
}

VERIFY(0x020AC4A0, create_020AC4A0);
