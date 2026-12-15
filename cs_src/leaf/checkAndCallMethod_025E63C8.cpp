#include "paintsplash.h"

struct MethodVTable025E63C8 {
    u8 _pad0x44[0x44];
    gfn mMethod0x44;
};

struct CheckedObject025E63C8 {
    u8 _pad0xA0[0xA0];
    gptr<MethodVTable025E63C8> mVTable0xA0;
};

PAINTSPLASH_OFFSET(MethodVTable025E63C8, mMethod0x44, 0x44);
PAINTSPLASH_OFFSET(CheckedObject025E63C8, mVTable0xA0, 0xA0);

static u32 checkAndCallMethod_025E63C8(u32 unusedArg, u32 selfAddress)
{
    PAINTSPLASH_FUNC(0x025E63C8, u32, unusedArg, selfAddress);
    u32 checkResult = gabi::call<u32>(0x025E4604, selfAddress);
    if (checkResult == 0) {
        return checkResult;
    }
    CheckedObject025E63C8* checkedObject = gabi::at<CheckedObject025E63C8>(gabi::call<u32>(0x025E4604, selfAddress));
    u32 methodAddress = checkedObject->mVTable0xA0->mMethod0x44.get();
    return gabi::call_ptr<u32>(methodAddress, checkedObject);
}

VERIFY(0x025E63C8, checkAndCallMethod_025E63C8);
