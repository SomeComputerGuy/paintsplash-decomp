#include "paintsplash.h"


struct Word0263FEE8 {
    be<u32> mValue0x0;
};

struct Temp0263FEE8 {
    be<u32> mValueAt0x8;
    be<u32> mOutAt0xC;
};

static u32 loadThroughCallResult_0263FEE8(Word0263FEE8* source)
{
    PAINTSPLASH_FUNC(0x0263FEE8, u32, source);
    gabi::Local<Temp0263FEE8> temp;
    temp->mValueAt0x8 = source->mValue0x0;
    Word0263FEE8* result = gabi::call<Word0263FEE8*>(0x026631D8, &temp->mOutAt0xC, &temp->mValueAt0x8);
    return result->mValue0x0;
}

VERIFY(0x0263FEE8, loadThroughCallResult_0263FEE8);
