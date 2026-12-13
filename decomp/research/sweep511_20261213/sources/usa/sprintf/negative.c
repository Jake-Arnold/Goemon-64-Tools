extern void *proutSprintf(void *, const char *, unsigned int);
extern int _Printf(void *(*)(void *, const char *, unsigned int),
                   void *, const char *, void *);

int sprintf(char *buffer, const char *format, ...) {
    int written = _Printf(proutSprintf, buffer, format, (char *)&format + 4);
    if (!(written >= 0)) {
        buffer[written] = 0;
    }
    return written;
}
