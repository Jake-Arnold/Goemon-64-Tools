typedef unsigned short u16;
typedef int s32;

extern void func_8000A530_B130(s32 *,u16 *,s32);
void func_8000A5FC_B1FC(s32 *values, u16 *keys,s32 count) {
  s32 left=0, right=count-2, depth=0;
  u16 pivot,k;
  s32 v;
  s32 lowstack[32],highstack[32];
  s32 i,j;
  while (1) {
     if(right-left<=10) {
        if(depth==0) break;
        --depth;
        left=lowstack[depth];
        right=highstack[depth];
     }
     pivot=keys[(left+right)/2];
     i=left; j=right;
     while (1){
       while(keys[i]<pivot) ++i;
       while(pivot<keys[j]) --j;
       if(i>=j) break;
       k=keys[i]; keys[i]=keys[j]; keys[j]=k;
       v=values[i]; values[i]=values[j]; values[j]=v;
       i++; j--;
     }
     if(right-j<i-left) {
       if(i-left>10){
         lowstack[depth]=left;
         highstack[depth]=i-1;
         ++depth;
       }
       left=j+1;
     } else {
       if(right-j>10){
         lowstack[depth]=j+1;
         highstack[depth]=right;
         ++depth;
       }
       right=i-1;
     }
  }
  func_8000A530_B130(values,keys,count);
}
