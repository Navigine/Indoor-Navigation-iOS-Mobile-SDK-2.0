#import <Foundation/Foundation.h>

/**
 * Identity provider whose id token is exchanged for a Navigine session.
 * Referenced from ``NCNavigineAuthManager``.
 */
typedef NS_ENUM(NSInteger, NCOauthProvider)
{
    /**
     * Google id token.
     */
    NCOauthProviderGoogle,
    /**
     * Microsoft id token.
     */
    NCOauthProviderMicrosoft,
};
