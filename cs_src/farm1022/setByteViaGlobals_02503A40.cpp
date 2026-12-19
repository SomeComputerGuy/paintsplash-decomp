#include "paintsplash.h"
#include "g_globals.h"

struct IndexedObject02503A40 {
    u8 _pad0x168[0x168];
    gptr<u8> mHandler0x168;
    u8 _pad0x16C[0x80];
    be<u8> mByte0x1EC;
};

PAINTSPLASH_OFFSET(IndexedObject02503A40, mHandler0x168, 0x168);
PAINTSPLASH_OFFSET(IndexedObject02503A40, mByte0x1EC, 0x1EC);

struct ChainB02503A40 {
    be<u32> mValue0x0;
    u8 _pad0x4[0x1B8];
    be<u32> mField0x1BC;
};

struct ChainC02503A40 {
    be<u32> mBase0x0;
    u8 _pad0x4[0x17C];
    be<u32> mTable0x180;
    u8 _pad0x184[0x18];
    be<u32> mIndex0x19C;
};

PAINTSPLASH_OFFSET(ChainB02503A40, mField0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(ChainC02503A40, mTable0x180, 0x180);
PAINTSPLASH_OFFSET(ChainC02503A40, mIndex0x19C, 0x19C);

static void setByteViaGlobals_02503A40(u32 value)
{
    PAINTSPLASH_FUNC(0x02503A40, void, value);
    u32 first = g_100B5EEC.get(); u32 second = gabi::load<u32>(first + 0x188u); u32 third = gabi::load<u32>(second + 0x4u); ChainB02503A40* thirdObject = gabi::at<ChainB02503A40>(third); u32 fourth = thirdObject->mField0x1BC; ChainC02503A40* fourthObject = gabi::at<ChainC02503A40>(fourth); u32 holder = fourthObject->mBase0x0; ChainC02503A40* holderObject = gabi::at<ChainC02503A40>(holder); u32 index = holderObject->mIndex0x19C << 2; u32 objectAddress = gabi::load<u32>(holderObject->mTable0x180 + index); IndexedObject02503A40* object = gabi::at<IndexedObject02503A40>(objectAddress); if ((u32)object->mByte0x1EC == value) return; object->mByte0x1EC = (u8)value; if (value == 0) return; u32 handlerObject = gabi::load<u32>(objectAddress + 0x168u); u32 target = gabi::load<u32>(handlerObject + 0x1Cu);
    gabi::tail_ptr<void>(target, object, 0xFFFFFFFFu);
}

VERIFY(0x02503A40, setByteViaGlobals_02503A40);
