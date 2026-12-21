#import <Foundation/Foundation.h>

@interface ServerLibraryChecker : NSObject
+ (void)checkTrackWithTitle:(NSString *)title artist:(NSString *)artist completion:(void (^)(NSDictionary *result))completion;
+ (void)checkTrackWithTitle:(NSString *)title artist:(NSString *)artist durationSeconds:(double)durationSeconds completion:(void (^)(NSDictionary *result))completion;
+ (void)checkTrackWithTitle:(NSString *)title artist:(NSString *)artist durationSeconds:(double)durationSeconds videoID:(NSString *)videoID completion:(void (^)(NSDictionary *result))completion;
@end
