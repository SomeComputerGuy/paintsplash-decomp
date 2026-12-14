#include "paintsplash.h"

struct OSMessage0274F694 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

struct MessageOut0274F694 {
    be<u32> mFirstWord;
};

PAINTSPLASH_OFFSET(OSMessage0274F694, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(OSMessage0274F694, mWord0x0C, 0x0C);

static u32 receiveMessageFirstWord_0274F694(u32 queue, MessageOut0274F694* out, u32 flags)
{
    PAINTSPLASH_FUNC(0x0274F694, u32, queue, out, flags);
    gabi::Local<OSMessage0274F694> message;
    u32 result = gabi::call<u32>(0xC0004728, queue, message.get(), flags);
    out->mFirstWord = message->mWord0x00;
    return result != 0u ? 1u : 0u;
}

VERIFY(0x0274F694, receiveMessageFirstWord_0274F694);
