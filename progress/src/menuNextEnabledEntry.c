extern char gEntryEnabledFlags[];
extern void *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuSavedCursor;

typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec_func_800D0388_D_800E545C;

s32 menuPrevEnabledEntry(s32 arg0) ;
                 
        
            
                    
                     
         
                                 
             
 

u32 menuNextEnabledEntry(u32 arg0) {
    u32 i = arg0;
    do {
        i++;
        if (i >= 0x96U) {
            i = 0;
        }
    } while (gEntryEnabledFlags[i] == 0);
    return i;
}

void func_800D0388(void) ;
          
                   
                                                          
                                                          
                         
 
