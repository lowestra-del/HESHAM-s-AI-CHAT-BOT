```
#include <stdio.h>
#include <stdint.h>

int main(void) {
    // Raw bytes to write
    uint8_t buffer[] = {0xDE, 0xAD, 0xBE, 0xEF, 0x01, 0x02};
    size_t count = sizeof(buffer) / sizeof(buffer[0]);

    // 1. Open file in binary write mode ("wb")
    FILE *fp = fopen("output.bin", "wb");
    if (fp == NULL) {
        perror("Failed to open file");
        return 1;
    }

    // 2. Write raw bytes to the file
    size_t written = fwrite(buffer, sizeof(buffer[0]), count, fp);
    if (written != count) {
        perror("Failed to write all bytes");
        fclose(fp);
        return 1;
    }

    // 3. Close the file to flush the buffer
    fclose(fp);
    return 0;
}
```