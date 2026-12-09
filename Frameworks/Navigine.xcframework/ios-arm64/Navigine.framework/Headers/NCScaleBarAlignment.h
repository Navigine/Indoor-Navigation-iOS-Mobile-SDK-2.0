#import "NCExport.h"
#import "NCScaleBarHorizontalAlignment.h"
#import "NCScaleBarVerticalAlignment.h"
#import <Foundation/Foundation.h>

/**
 * Screen placement of the metric scale bar.
 * Default: left + bottom, opposite the OSM attribution badge.
 * Referenced from ``NCLocationWindow`` `scaleBarAlignment`.
 */
DEFAULT_EXPORT_ATTRIBUTE
@interface NCScaleBarAlignment : NSObject

/** 
 * Default constructor for class NCScaleBarAlignment 
 */
- (nonnull instancetype)initWithHorizontalAlignment:(NCScaleBarHorizontalAlignment)horizontalAlignment
                                  verticalAlignment:(NCScaleBarVerticalAlignment)verticalAlignment;

/** 
 * Factory method for class NCScaleBarAlignment 
 */
+ (nonnull instancetype)scaleBarAlignmentWithHorizontalAlignment:(NCScaleBarHorizontalAlignment)horizontalAlignment
                                               verticalAlignment:(NCScaleBarVerticalAlignment)verticalAlignment;

/** 
 * Default constructor for class NCScaleBarAlignment 
 */
- (nonnull instancetype)init;

/** 
 * Factory method for class NCScaleBarAlignment 
 */
+ (nonnull instancetype)scaleBarAlignment;

/**
 *
 * @discussion Example:
 * @code
 * NCScaleBarAlignment *scaleAlignment = [[NCScaleBarAlignment alloc]
 *    initWithHorizontalAlignment:NCScaleBarHorizontalAlignmentLeft
 *             verticalAlignment:NCScaleBarVerticalAlignmentBottom];
 * @endcode
 * Horizontal edge or center ``NCScaleBarHorizontalAlignment``.
 */
@property (nonatomic, readonly) NCScaleBarHorizontalAlignment horizontalAlignment;

/**
 * Vertical edge ``NCScaleBarVerticalAlignment``.
 */
@property (nonatomic, readonly) NCScaleBarVerticalAlignment verticalAlignment;

@end
