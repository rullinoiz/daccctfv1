#include <stdio.h>
#include <mach-o/dyld.h>
#include <mach-o/dyld_images.h>
#include <mach/mach.h>

constexpr uintptr_t binja_address = 0x100000000;
uintptr_t base_address;

uintptr_t luaState = 0x100030060;

static void dylib_main(void) __attribute__((constructor));
static void dylib_exit(void) __attribute__((destructor));

inline uintptr_t aslr_bypass(const uint64_t addr) {
    return addr - binja_address + base_address;
}

void dylib_main(void)
{
    const auto slide = _dyld_get_image_vmaddr_slide(0);
    base_address = binja_address + slide;

    printf("Hello, World! %lu\n", base_address);
}

void dylib_exit(void)
{

}