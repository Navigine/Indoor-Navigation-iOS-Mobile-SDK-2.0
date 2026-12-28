#import "NCExport.h"
#import "NCNavigineUser.h"
#import "NCOauthProvider.h"
#import <Foundation/Foundation.h>
@protocol NCNavigineAuthListener;


/**
 * Manages Navigine authentication via password, OAuth id token, or refresh token.
 * The application obtains a Google or Microsoft id token with the platform SDK,
 * then calls loginWithOAuth. NavigineSdk applies the resulting user hash.
 * On-prem servers without OAuth keep using setUserHash or loginWithPassword.
 * Referenced from ``NCNavigineSdk``.
 * @discussion Note: SDK holds objects by weak references. You need
 * to have strong references to them somewhere in the client code.
 */
DEFAULT_EXPORT_ATTRIBUTE
@interface NCNavigineAuthManager : NSObject

/**
 * Adds ``NCNavigineAuthListener``.
 * @discussion Note: Do not forget to remove listener if it is no longer needed!
 */
- (void)addAuthListener:(nullable id<NCNavigineAuthListener>)listener;

/**
 * Removes previously added ``NCNavigineAuthListener``.
 */
- (void)removeAuthListener:(nullable id<NCNavigineAuthListener>)listener;

/**
 * Logs in with email and password. On success, refresh token is delivered via listener.
 */
- (void)loginWithPassword:(nonnull NSString *)email
                 password:(nonnull NSString *)password;

/**
 * Exchanges a Google or Microsoft id token for a Navigine session.
 * @param provider Identity provider that issued the id token.
 * @param idToken Id token from the platform Google / Microsoft SDK.
 */
- (void)loginWithOAuth:(NCOauthProvider)provider
               idToken:(nonnull NSString *)idToken;

/**
 * Logs in with a previously obtained refresh token. On success, updated refresh token is delivered via listener.
 */
- (void)loginWithRefreshToken:(nonnull NSString *)refreshToken;

/**
 * Clears the current auth session and the SDK user hash.
 */
- (void)logout;

/**
 * Current user, or null if not logged in.
 */
- (nullable NCNavigineUser *)getUser;

@end
