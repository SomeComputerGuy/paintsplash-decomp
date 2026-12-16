#include "paintsplash.h"

static u8* invokeAndReturnSelf_02456F84(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02456F84, u8*, self, argument);
    gabi::call<void>(0x02115728, self, argument);
    return self;
}

VERIFY(0x02456F84, invokeAndReturnSelf_02456F84);
