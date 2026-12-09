#import <Foundation/Foundation.h>

/**
 * Horizontal placement of the metric scale bar.
 * Used with ``NCScaleBarAlignment``.
 */
typedef NS_ENUM(NSInteger, NCScaleBarHorizontalAlignment)
{
    /**
     * Align to the left edge of the map.
     */
    NCScaleBarHorizontalAlignmentLEFT,
    /**
     * Center horizontally.
     */
    NCScaleBarHorizontalAlignmentCENTER,
    /**
     * Align to the right edge of the map.
     */
    NCScaleBarHorizontalAlignmentRIGHT,
};
