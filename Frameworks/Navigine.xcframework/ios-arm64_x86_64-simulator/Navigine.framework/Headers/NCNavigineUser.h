#import "NCExport.h"
#import <Foundation/Foundation.h>

/**
 * Authenticated Navigine user.
 * Referenced from: ``NCNavigineAuthManager``
 */
DEFAULT_EXPORT_ATTRIBUTE
@interface NCNavigineUser : NSObject

/**
 * Default constructor for class NCNavigineUser
 */
- (nonnull instancetype)initWithId:(int32_t)id
                             email:(nonnull NSString *)email
                          userHash:(nonnull NSString *)userHash
                              name:(nonnull NSString *)name
                           company:(nonnull NSString *)company
                              role:(nonnull NSString *)role
                            active:(BOOL)active
                       licenseType:(nonnull NSString *)licenseType
                  licenseExpiresAt:(nullable NSNumber *)licenseExpiresAt
                          language:(nonnull NSString *)language;

/**
 * Factory method for class NCNavigineUser
 */
+ (nonnull instancetype)navigineUserWithId:(int32_t)id
                                     email:(nonnull NSString *)email
                                  userHash:(nonnull NSString *)userHash
                                      name:(nonnull NSString *)name
                                   company:(nonnull NSString *)company
                                      role:(nonnull NSString *)role
                                    active:(BOOL)active
                               licenseType:(nonnull NSString *)licenseType
                          licenseExpiresAt:(nullable NSNumber *)licenseExpiresAt
                                  language:(nonnull NSString *)language;

/**
 * User identifier. 0 if the session was created from user.hash only.
 */
@property (nonatomic, readonly) int32_t id;

/**
 * User email.
 */
@property (nonatomic, readonly, nonnull) NSString * email;

/**
 * User hash (session key) in format XXXX-XXXX-XXXX-XXXX.
 */
@property (nonatomic, readonly, nonnull) NSString * userHash;

/**
 * Display name.
 */
@property (nonatomic, readonly, nonnull) NSString * name;

/**
 * Company name.
 */
@property (nonatomic, readonly, nonnull) NSString * company;

/**
 * Global role (e.g. ROLE_ROOT).
 */
@property (nonatomic, readonly, nonnull) NSString * role;

/**
 * Whether the user account is active.
 */
@property (nonatomic, readonly) BOOL active;

/**
 * License type (e.g. professional).
 */
@property (nonatomic, readonly, nonnull) NSString * licenseType;

/**
 * Unix timestamp (seconds) when the license expires, or null if unlimited/unknown.
 */
@property (nonatomic, readonly, nullable) NSNumber * licenseExpiresAt;

/**
 * Preferred UI language code (e.g. en).
 */
@property (nonatomic, readonly, nonnull) NSString * language;

@end
