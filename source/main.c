#include <3ds.h>
#include <stdio.h>

int main(void) {
    gfxInitDefault();
    consoleInit(GFX_TOP, NULL);

    printf("2DS NetCheck\n\n");
    printf("This checks basic internet reachability.\n");
    printf("It does not restore Nintendo online services\n");
    printf("or provide a Roblox client.\n\n");
    printf("Press A to test, or START to quit.\n");

    bool done = false;
    while (aptMainLoop() && !done) {
        hidScanInput();
        const u32 keys = hidKeysDown();
        if (keys & KEY_START) done = true;
        if (keys & KEY_A) {
            printf("\nChecking https://example.com ...\n");

            httpcContext context;
            Result result = httpcInit(0);
            if (R_SUCCEEDED(result)) {
                result = httpcOpenContext(&context, HTTPC_METHOD_HEAD,
                                          "https://example.com/", 1);
                if (R_SUCCEEDED(result)) {
                    result = httpcBeginRequest(&context);
                    u32 status = 0;
                    if (R_SUCCEEDED(result))
                        result = httpcGetResponseStatusCodeTimeout(
                            &context, &status, 20 * 1000 * 1000 * 1000ULL);
                    if (R_SUCCEEDED(result))
                        printf("Internet request succeeded.\nHTTP status: %lu\n",
                               (unsigned long)status);
                    else
                        printf("Request failed (result 0x%08lX).\n",
                               (unsigned long)result);
                    httpcCloseContext(&context);
                } else {
                    printf("Could not open request (result 0x%08lX).\n",
                           (unsigned long)result);
                }
                httpcExit();
            } else {
                printf("Could not start network service (result 0x%08lX).\n",
                       (unsigned long)result);
            }
            printf("\nPress A to retry, START to quit.\n");
        }
        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
