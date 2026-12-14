extern DialogueWindow *D_80167C48_168848[];
extern void func_80014B74_15774(void *, void *);

void func_8000C878_D478(int arg0) {
    if (D_80167C48_168848[arg0]) {
        void *item = (void *)D_80167C48_168848[arg0];
        func_80014B74_15774((unsigned char *)D_8015C5C8_15D1C8 + 0xC7FA0, item);
        D_80167C48_168848[arg0] = 0;
    }
}
