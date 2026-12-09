#import <Foundation/Foundation.h>

/**
 * Vertical placement of the metric scale bar.
 * Used with ``NCScaleBarAlignment``.
 */
typedef NS_ENUM(NSInteger, NCScaleBarVerticalAlignment)
{
    /**
     * Align to the top edge of the map.
     */
    NCScaleBarVerticalAlignmentTOP,
    /**
     * Align to the bottom edge of the map.
     */
    NCScaleBarVerticalAlignmentBOTTOM,
};
