#include "paintsplash.h"
#include "Class_022A0894.h"
#include "g_globals.h"

struct Inner022A0894 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct Argument022A0894 {
    u8 _pad0x974[0x974];
    gptr<Inner022A0894> mField0x974;
};

PAINTSPLASH_OFFSET(Argument022A0894, mField0x974, 0x974);
PAINTSPLASH_OFFSET(Inner022A0894, mFunc0x10C, 0x10C);

static void notifyIfFlagSet_022A0894(Class_022A0894* self, Argument022A0894* argument)
{
    PAINTSPLASH_FUNC(0x022A0894, void, self, argument);
    if (self->field_0x19 == 0) {
        return;
    }
    gabi::call_ptr<void>(argument->mField0x974->mFunc0x10C, argument, 0x1002C850u, 0u, 0u);
    gabi::call<void>(0x022642EC, argument, 0u, g_1002BD20.get());
}

VERIFY(0x022A0894, notifyIfFlagSet_022A0894);
