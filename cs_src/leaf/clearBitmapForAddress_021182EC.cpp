#include "paintsplash.h"

struct MutexHolder021182EC {
    u8 _pad0x1B8[0x1B8];
    be<u32> mMutex0x1B8;
};

PAINTSPLASH_OFFSET(MutexHolder021182EC, mMutex0x1B8, 0x1B8);

static void lockMutex021182EC()
{
    gabi::call<void>(0xC0004650u, &gabi::at<MutexHolder021182EC>(gabi::load<u32>(0x100B5F3Cu))->mMutex0x1B8);
}

static void unlockMutex021182EC()
{
    gabi::call<void>(0xC0004658u, &gabi::at<MutexHolder021182EC>(gabi::load<u32>(0x100B5F3Cu))->mMutex0x1B8);
}

static void decrement021182EC(u32 address)
{
    gabi::store<u32>(address, gabi::load<u32>(address) - 1u);
}

static void clearBitmapBit021182EC(u32 bitmap, u32 index)
{
    u32 wordOffset = (index >> 6) << 3;
    u32 within = index & 0x3Fu;
    u32 tmp = 0x21u - within;
    u32 maskLo = ((tmp & 0x20u) ? 0u : (1u >> (tmp & 31u))) |
        (((within + 0x20u) & 0x20u) ? 0u : (1u << ((within + 0x20u) & 31u)));
    u32 maskHi = (within & 0x20u) ? 0u : (1u << (within & 31u));
    u32 word0 = gabi::load<u32>(bitmap + wordOffset);
    u32 word1 = gabi::load<u32>(bitmap + wordOffset + 4u);
    gabi::store<u32>(bitmap + wordOffset, word0 & ~maskLo);
    gabi::store<u32>(bitmap + wordOffset + 4u, word1 & ~maskHi);
}

static bool clearRange021182EC(u32 address, u32 base, u32 size, u32 bitmapSlot, u32 shift, u32 counterSlot, u32 decrementSlot)
{
    if (address < base || address >= base + size) {
        return false;
    }
    u32 index = (address - base) >> shift;
    clearBitmapBit021182EC(gabi::load<u32>(bitmapSlot), index);
    gabi::store<u32>(counterSlot, (index >> 6) << 6);
    {
    decrement021182EC(decrementSlot);
    }
    return true;
}

static void clearBitmapForAddress021182EC(u32 address)
{
    PAINTSPLASH_FUNC(0x021182EC, void, address);
    if (gabi::load<u8>(0x100B3398u) == 0u) {
        gabi::call<void>(0x0274A108u, address);
        return;
    }
    if (gabi::load<u32>(0x100B3380u) == 0u || gabi::load<u32>(0x100B336Cu) == 0u) {
        lockMutex021182EC();
        {
        decrement021182EC(0x100B33CCu);
        }
        gabi::call<void>(0x0241413Cu, address);
        unlockMutex021182EC();
        return;
    }
    lockMutex021182EC();
    {
    decrement021182EC(0x100D579Cu);
    }
    if (clearRange021182EC(address, gabi::load<u32>(0x100B3390u), 0x300000u, 0x100B3394u, 9u, 0x100D5798u, 0x100D5794u)) {
        unlockMutex021182EC();
        return;
    }
    if (clearRange021182EC(address, gabi::load<u32>(0x100B3388u), 0xB00000u, 0x100B338Cu, 8u, 0x100D578Cu, 0x100D5788u)) {
        unlockMutex021182EC();
        return;
    }
    if (clearRange021182EC(address, gabi::load<u32>(0x100B3380u), 0x300000u, 0x100B3384u, 7u, 0x100D5780u, 0x100D577Cu)) {
        unlockMutex021182EC();
        return;
    }
    if (clearRange021182EC(address, gabi::load<u32>(0x100B3378u), 0x300000u, 0x100B337Cu, 6u, 0x100D5774u, 0x100D5770u)) {
        unlockMutex021182EC();
        return;
    }
    if (clearRange021182EC(address, gabi::load<u32>(0x100B3370u), 0x800000u, 0x100B3374u, 5u, 0x100D5768u, 0x100D5764u)) {
        unlockMutex021182EC();
        return;
    }
    u32 owner = gabi::load<u32>(0x100B336Cu);
    u32 result = gabi::call<u32>(0x0241482Cu, owner, address);
    if ((s32)result == 0) {
        {
        decrement021182EC(0x100B33CCu);
        }
        gabi::call<void>(0x0241413Cu, address);
        unlockMutex021182EC();
        return;
    }
    u32 fn = gabi::load<u32>(gabi::load<u32>(owner + 0x1Cu) + 0x1Cu);
    gabi::call_ptr<void>(fn, owner, address);
    {
    decrement021182EC(0x100B33D0u);
    }
    unlockMutex021182EC();
}

VERIFY(0x021182EC, clearBitmapForAddress021182EC);
