#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>

// 必須與 Driver 中的定義完全一致
struct ioctl_arg {
    unsigned int val;
};

#define IOC_MAGIC '\x66'
#define IOCTL_VALSET     _IOW(IOC_MAGIC, 0, struct ioctl_arg)
#define IOCTL_VALGET     _IOR(IOC_MAGIC, 1, struct ioctl_arg)

int main() {
    int fd;
    struct ioctl_arg arg;

    fd = open("/dev/ioctltest", O_RDWR);
    if (fd < 0) {
        perror("無法開啟設備");
        return -1;
    }

    // 1. 測試 SET：將值設定為 0x42
    arg.val = 0x42;
    printf("向 Driver 發送 SET: 0x%x\n", arg.val);
    if (ioctl(fd, IOCTL_VALSET, &arg) < 0) {
        perror("IOCTL SET 失敗");
    }

    // 2. 測試 GET：讀取剛剛設定的值
    arg.val = 0;
    if (ioctl(fd, IOCTL_VALGET, &arg) < 0) {
        perror("IOCTL GET 失敗");
    }
    printf("從 Driver 接收 GET: 0x%x\n", arg.val);

    close(fd);
    return 0;
}
