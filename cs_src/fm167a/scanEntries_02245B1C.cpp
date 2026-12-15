#include "paintsplash.h"

struct Quad02245B1C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

struct Inner02245B1C {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Holder02245B1C {
    u8 _pad0x18[0x18];
    gptr<Inner02245B1C> mInner0x18;
};

PAINTSPLASH_OFFSET(Quad02245B1C, mField0x04, 0x4);
PAINTSPLASH_OFFSET(Quad02245B1C, mField0x08, 0x8);
PAINTSPLASH_OFFSET(Quad02245B1C, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Inner02245B1C, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Holder02245B1C, mInner0x18, 0x18);

static void scanEntries_02245B1C(u32* selfWords, u32 tableArg, u32 nameArg)
{
    PAINTSPLASH_FUNC(0x02245B1C, void, selfWords, tableArg, nameArg);
    gabi::Local<Quad02245B1C> local;
    u32 selfAddr = gabi::ea(selfWords);
    u32 entriesBase = tableArg + 0x600u;
    u32 remaining = 0x180u, offset = 0u;
    while (true) {
        u32 entry = gabi::load<u32>(entriesBase + offset);
        if ((s32)entry != 0) {
            u32 checkArg = gabi::load<u32>(entry);
            u32 checkResult = gabi::call<u32>(0x02247378u, checkArg);
            if ((s32)checkResult != 0) {
                u32 entryAgain = gabi::load<u32>(entriesBase + offset);
                u32 innerObj = entryAgain;
                if ((s32)innerObj != 0) {
                    innerObj = gabi::load<u32>(innerObj);
                }
                u32 fn = gabi::at<Holder02245B1C>(innerObj)->mInner0x18.get()->mFunc0x14.get();
                gabi::call_ptr<void>(fn, innerObj + 0x14u);
                u32 namePtr = gabi::load<u32>(innerObj + 0x14u);
                u32 aPtr = namePtr - 1u;
                u32 bPtr = aPtr + (nameArg - namePtr);
                u32 diff = 0u;
                while (true) {
                    u32 aByte = gabi::load<u8>(aPtr + 1u);
                    aPtr += 1u;
                    u32 bByte = gabi::load<u8>(bPtr + 1u);
                    bPtr += 1u;
                    diff = aByte - bByte;
                    if (aByte != bByte) {
                        break;
                    }
                    if ((s32)aByte == 0) {
                        break;
                    }
                }
                if ((s32)diff == 0) {
                    u32 foundEntry = gabi::load<u32>(entriesBase + offset);
                    gabi::call<void>(0x02414A6Cu, local.get(), foundEntry);
                    break;
                }
            }
        }
        remaining -= 1u;
        offset += 4u;
        if ((s32)remaining == 0) {
            gabi::call<void>(0x02414A6Cu, local.get(), 0u);
            break;
        }
    }
    gabi::store<u32>(selfAddr, local->mField0x00.get());
    gabi::store<u32>(selfAddr + 4u, local->mField0x04.get());
    gabi::store<u32>(selfAddr + 8u, local->mField0x08.get());
    gabi::store<u32>(selfAddr + 0xCu, local->mField0x0C.get());
}

VERIFY(0x02245B1C, scanEntries_02245B1C);
