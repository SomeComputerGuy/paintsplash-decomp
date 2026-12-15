#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02346904);

struct DataHolder02346904 {
    gptr<Object02346904> mData0x00;
};

struct Out02346904 {
    be<u32> mField0x00;
};

struct CallbackHolder02346904 {
    gfn mCallback0x00;
};

PAINTSPLASH_OFFSET(DataHolder02346904, mData0x00, 0x00);
PAINTSPLASH_OFFSET(Out02346904, mField0x00, 0x00);
PAINTSPLASH_OFFSET(CallbackHolder02346904, mCallback0x00, 0x00);

static u32 processDataEntries_02346904(Object02346904* object, u32 count, DataHolder02346904* dataHolder, Out02346904* out, CallbackHolder02346904* callbackHolder)
{
    PAINTSPLASH_FUNC(0x02346904, u32, object, count, dataHolder, out, callbackHolder);
    u32 first = gabi::call<u32>(0x02346800, object, count, dataHolder, callbackHolder);
    if ((s32)first != 0) return first;
    if ((s32)count == 0) {
        out->mField0x00 = 0u;
        return 0u;
    }
    u32 result = gabi::call_ptr<u32>(callbackHolder->mCallback0x00.get(), callbackHolder, ((count << 2) | (count >> 30)) & 0xFFFFFFFCu);
    out->mField0x00 = result;
    if ((s32)result == 0) return 2u;
    u32 byteIndex;
    u32 offset;
    s32 remaining;
    byteIndex = 0u, offset = 0u, remaining = (s32)count;
    do {
        u32 dataAddr = gabi::ea(dataHolder->mData0x00.get());
        if (gabi::load<u8>(dataAddr + byteIndex) != 0u) {
            u32 value = gabi::call<u32>(0x02346338, object, out->mField0x00 + offset);
            if ((s32)value != 0) return value;
        }
        remaining = remaining - 1, byteIndex = byteIndex + 1u, offset = offset + 4u;
    } while (remaining != 0);
    return 0u;
}

VERIFY(0x02346904, processDataEntries_02346904);
