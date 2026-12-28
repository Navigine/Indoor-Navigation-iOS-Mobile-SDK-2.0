#import "NCExport.h"
#import <Foundation/Foundation.h>


/**
 * Callbacks for bootstrap `/mobile/domains` resolution.
 * Referenced from ``NCNavigineSdk``.
 * @discussion Note: The callbacks are invoked in the UI thread.
 */
DEFAULT_EXPORT_ATTRIBUTE
@protocol NCDomainsListener <NSObject>

/**
 * Called when auth, mobile, client and tracking URLs have been applied.
 */
- (void)onDomainsUpdated;

/**
 * Called when `/mobile/domains` failed and no cached config exists for the current origin.
 * Current internal URLs stay unchanged.
 * @param error ``NSError`` with message and code 1.
 */
- (void)onDomainsError:(nullable NSError *)error;

@end
