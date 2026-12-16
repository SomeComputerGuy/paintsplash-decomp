#include "paintsplash.h"

struct Entry023C9428 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Entry023C9428, mField0x0, 0x0);

static s32 findEntryByString_023C9428(Entry023C9428* entries, const char* text)
{
    PAINTSPLASH_FUNC(0x023C9428, s32, entries, text);
    if (!text)
        return gabi::call<s32>(0x023C93FC, entries);
    u32 remaining = 8u; s32 index = 0; Entry023C9428* entryPtr = entries;
    while (true) {
        u32 item = entryPtr->mField0x0;
        ++entryPtr;
        if (item != 0) {
            u32 obj = gabi::load<u32>(item); u32 fn = gabi::load<u32>(obj + 0x54u); u32 result = gabi::call_ptr<u32>(fn, item, gabi::ea(text)); u32 resultAddr = result; u32 textAddr = gabi::ea(text);
            u32 diff;
            while (true) {
                u8 resultByte = gabi::load<u8>(resultAddr);
                ++resultAddr;
                u8 textByte = gabi::load<u8>(textAddr);
                ++textAddr;
                diff = (u32)resultByte - (u32)textByte;
                if (diff != 0 || resultByte == 0)
                    break;
            }
            if (diff == 0)
                return index;
        }
        remaining -= 1u; index += 1;
        if (remaining == 0)
            return -1;
    }
}

VERIFY(0x023C9428, findEntryByString_023C9428);
