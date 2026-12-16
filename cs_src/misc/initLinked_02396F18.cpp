#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02396F18);

static void initLinked_02396F18(Object02396F18* self)
{
    PAINTSPLASH_FUNC(0x02396F18, void, self);
    gabi::call<void>(0x02385248u, gabi::load<u32>(0x100B5EC8u & 0xFFFFFFFCu), 0x1003E6A4u);
    gabi::call<void>(0x02395BC0u, self, 1u);
}

VERIFY(0x02396F18, initLinked_02396F18);
