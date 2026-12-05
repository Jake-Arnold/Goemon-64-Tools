extern void __osPiGetAccess(void);
extern void __osPiRelAccess(void);
extern int osPiRawWriteIo(unsigned int, unsigned int);

int osPiWriteIo(unsigned int device_address, unsigned int data) {
    register int result;
    __osPiGetAccess();
    result = osPiRawWriteIo(device_address, data);
    __osPiRelAccess();
    return result + 1;
}
