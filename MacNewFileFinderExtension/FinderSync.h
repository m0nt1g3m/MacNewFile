#import <Cocoa/Cocoa.h>
#import <FinderSync/FinderSync.h>

@interface FinderSync : FIFinderSync {
    dispatch_source_t _volumeTimerSource;
}

- (void)addOfficeAppItem:(NSMenu *)menu title:(NSString *)title bundleID:(NSString *)bundleID action:(SEL)action;

@end
