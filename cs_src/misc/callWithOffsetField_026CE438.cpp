#include "paintsplash.h"


struct Word026CE438 {
    be<u32> mValue0x0;
};

static void callWithOffsetField_026CE438(u32 base, u32 argR4, u32 argR5, Word026CE438* sourceR6)
{
    PAINTSPLASH_FUNC(0x026CE438, void, base, argR4, argR5, sourceR6);
    gabi::Local<Word026CE438> temp;
    temp->mValue0x0 = sourceR6->mValue0x0;
    gabi::call<void>(0x026CE40C, base, argR4, base + 0xA8u, argR5, temp.get());
}

VERIFY(0x026CE438, callWithOffsetField_026CE438);
