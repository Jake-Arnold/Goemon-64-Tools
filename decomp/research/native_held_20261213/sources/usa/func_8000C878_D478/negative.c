typedef struct DialogueWindow DialogueWindow;
extern DialogueWindow *D_80167C48_168848[];
extern unsigned char *D_8015C5C8_15D1C8;
extern void func_80014B74_15774(void *, void *);

void func_8000C878_D478(int arg0) {
    if (D_80167C48_168848[arg0]) {
        void *item = (void *)D_80167C48_168848[arg0];
        func_80014B74_15774(D_8015C5C8_15D1C8 + 0xC7FA8, item);
        D_80167C48_168848[arg0] = 0;
    }
}
