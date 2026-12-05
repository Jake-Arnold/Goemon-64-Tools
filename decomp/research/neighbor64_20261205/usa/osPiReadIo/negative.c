extern void __osPiGetAccess(void);
extern void __osPiRelAccess(void);
extern int osPiRawReadIo(unsigned int, unsigned int *);

int osPiReadIo(unsigned int device_address, unsigned int * data) {
    register int result;
    __osPiGetAccess();
    result = osPiRawReadIo(device_address, data);
    __osPiRelAccess();
    return result + 1;
}
