#import "NCExport.h"
#import <Foundation/Foundation.h>


/**
 * Callbacks for Navigine authentication.
 * Referenced from ``NCNavigineAuthManager``.
 * @discussion Note: The callbacks are invoked in the UI thread.
 */
DEFAULT_EXPORT_ATTRIBUTE
@protocol NCNavigineAuthListener <NSObject>

/**
 * Called when a new refresh token has been obtained. Persist it to restore the session later.
 * @param token Refresh token string to store.
 */
- (void)onTokenUpdated:(nonnull NSString *)token;

/**
 * Called when the SDK has applied the authenticated user hash.
 * @param userHash User hash now used by NavigineSdk.
 */
- (void)onAuthorized:(nonnull NSString *)userHash;

/**
 * Called when auth failed.
 * @param error ``NSError`` with message and stable getCode():
 * - 1 (`invalid_credentials`) — wrong email/password
 * - 2 (`invalid_refresh_token`) — refresh token unusable; clear session and re-login
 * - 3 (`expired_refresh_token`) — refresh token rejected; clear session and re-login
 * - 4 (`invalid_oauth_token`) — identity-provider token rejected
 * - 5 (`oauth_unavailable`) — server has no OAuth endpoint; use setUserHash or password login
 * - 6 (`domains_unavailable`) — `/mobile/domains` failed and no cached config exists
 */
- (void)onAuthError:(nullable NSError *)error;

@end
