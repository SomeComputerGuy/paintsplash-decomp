#include "paintsplash.h"

struct Obj02302218 {
    u8 _pad0x893C[0x893C];
    be<u32> mField0x893C;
    be<u32> mField0x8940;
};

PAINTSPLASH_OFFSET(Obj02302218, mField0x893C, 0x893C);
PAINTSPLASH_OFFSET(Obj02302218, mField0x8940, 0x8940);

static void forwardLoadedFieldsTo022DF394_02302218(u8* firstArgument, Obj02302218* argument)
{
    PAINTSPLASH_FUNC(0x02302218, void, firstArgument, argument);
    gabi::call<void>(0x022DF394, firstArgument, argument->mField0x893C.get(), argument->mField0x8940.get());
}

VERIFY(0x02302218, forwardLoadedFieldsTo022DF394_02302218);
