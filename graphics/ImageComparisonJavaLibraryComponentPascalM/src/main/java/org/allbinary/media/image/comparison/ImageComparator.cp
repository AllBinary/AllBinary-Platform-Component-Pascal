(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison*)

(*jclass ImageComparator extends Object*)
TYPE
  ImageComparator* = POINTER TO ImageComparatorDesc;
  ImageComparatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageComparatorConstraintsInterface*: Object;
  END;
VAR
  ImageComparator__sinit: BOOLEAN;
PROCEDURE ImageComparator__clinit*();
BEGIN
    IF ImageComparator__sinit THEN RETURN END;
    ImageComparator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparator__clinit;
PROCEDURE ImageComparator__initFields*(this: ImageComparator);
BEGIN
END ImageComparator__initFields;
PROCEDURE ImageComparator__init_1__pO*(this: ImageComparator; l_imageComparatorConstraintsInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageComparator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_imageComparatorConstraintsInterface := l_imageComparatorConstraintsInterface;
END ImageComparator__init_1__pO;
PROCEDURE ImageComparator__new_1__pO*(l_imageComparatorConstraintsInterface: Object): Object;
  VAR this: ImageComparator;
BEGIN
    ImageComparator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparator__init_1__pO(this, l_imageComparatorConstraintsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparator__new_1__pO;
PROCEDURE (VAR this: ImageComparatorDesc) m_process_2__pOO_rV*(l_imageComparisonInfo: Object; l_point: Object), EXTENSIBLE;
  VAR
    l_isCollsionWithAvoidRectangles: BOOLEAN;
    l_rgb1: INTEGER;
    l_rgb2: INTEGER;
    l_automaticCacheInterface: Object;
    l_colorInteger: Object;
    l_colorCacheable: Object;
    l_color: Object;
    l_colorInteger2: Object;
    l_colorCacheable2: Object;
    l_color2: Object;
BEGIN
        l_isCollsionWithAvoidRectangles := jm_isCollisionWithAvoidRectangles_1__hO__cImageComparatorConstraintsInterface(this.f_imageComparatorConstraintsInterface, l_point);
        IF jr_exc # NIL THEN RETURN END;
        IF (~l_isCollsionWithAvoidRectangles) THEN
            l_rgb1 := jm_getRGB_2__hII(jr_elemObjArray(jm_getBufferedImages_0__h__cImageComparisonResult(l_imageComparisonInfo), 0), jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point));
            IF jr_exc # NIL THEN RETURN END;
            l_rgb2 := jm_getRGB_2__hII(jr_elemObjArray(jm_getBufferedImages_0__h__cImageComparisonResult(l_imageComparisonInfo), 1), jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point));
            IF jr_exc # NIL THEN RETURN END;
            l_automaticCacheInterface := ColorCacheFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_colorInteger := Integer__s_valueOf_1__hI(l_rgb1);
            IF jr_exc # NIL THEN RETURN END;
            l_colorCacheable := jcast_ColorCacheable(jm_get_1__hO__cAutomaticCacheInterface(l_automaticCacheInterface, l_colorInteger));
            IF jr_exc # NIL THEN RETURN END;
            l_color := jm_getColor_0__h__cColorCacheable(l_colorCacheable);
            IF jr_exc # NIL THEN RETURN END;
            l_colorInteger2 := Integer__s_valueOf_1__hI(l_rgb2);
            IF jr_exc # NIL THEN RETURN END;
            l_colorCacheable2 := jcast_ColorCacheable(jm_get_1__hO__cAutomaticCacheInterface(l_automaticCacheInterface, l_colorInteger));
            IF jr_exc # NIL THEN RETURN END;
            l_color2 := jm_getColor_0__h__cColorCacheable(l_colorCacheable);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isColorAllowed_3__hIOO__cImageComparatorConstraintsInterface(this.f_imageComparatorConstraintsInterface, 0, l_point, l_color) OR jm_isColorAllowed_3__hIOO__cImageComparatorConstraintsInterface(this.f_imageComparatorConstraintsInterface, 1, l_point, l_color2)) THEN
                IF (Math__s_abs_1__hI((l_rgb1 - l_rgb2)) <= jm_getTolerance_0__h__cImageComparisonResult(l_imageComparisonInfo)) THEN
                    jr_setget(jgetf_pixelsThatMatch__cImageComparisonResult(l_imageComparisonInfo), jgetf_pixelsThatMatch__cImageComparisonResult(l_imageComparisonInfo) + 1);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_add_1__hO__cImageComparisonResult(l_imageComparisonInfo, PixelDeltaFactory__s_getInstance_4__hIIII(jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point), l_rgb1, l_rgb2));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_setget(jgetf_pixelsIgnored__cImageComparisonResult(l_imageComparisonInfo), jgetf_pixelsIgnored__cImageComparisonResult(l_imageComparisonInfo) + 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;
PROCEDURE (VAR this: ImageComparatorDesc) m_compare_5__pOOOOI_rO*(l_bufferedImage1: Object; l_bufferedImage2: Object; l_frameOne: Object; l_frameTwo: Object; l_tolerance: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ImageComparator__u_compare_6__hOOOOIT(this.jself, l_bufferedImage1, l_bufferedImage2, l_frameOne, l_frameTwo, l_tolerance, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    RETURN NIL;
END m_compare_5__pOOOOI_rO;
PROCEDURE (VAR this: ImageComparatorDesc) m_compare_6__pOOOOIT_rO*(l_bufferedImage1: Object; l_bufferedImage2: Object; l_frameOne: Object; l_frameTwo: Object; l_tolerance: INTEGER; l_name: Object): Object, EXTENSIBLE;
  VAR
    l_imageComparisonInfo: Object;
    l_indexX: INTEGER;
    l_indexY: INTEGER;
BEGIN
        IF ((l_bufferedImage1 = NIL) OR (l_bufferedImage2 = NIL)) THEN
            jr_throw(Exception__new_1__hT(jr_str("Input images must not be null.")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_imageComparisonInfo := ImageComparisonResult__new_6__hTOOOOI(l_name, l_bufferedImage1, l_bufferedImage2, l_frameOne, l_frameTwo, l_tolerance);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_indexY := 0;
        WHILE (l_indexY < jgetf_imageHeight__cImageComparisonResult(l_imageComparisonInfo)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_indexX := 0;
        LOOP
                IF ~((l_indexX < jgetf_imageWidth__cImageComparisonResult(l_imageComparisonInfo))) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN NIL END;
                ImageComparator__u_process_2__hOO(this.jself, l_imageComparisonInfo, jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), l_indexX, l_indexY));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (jm_size_0__h__cBasicArrayList(jm_getNonMatchingPixelVector_0__h__cImageComparisonResult(l_imageComparisonInfo)) > jm_getMaxNonMatchingPixelDeltas_0__h__cImageComparatorConstraintsInterface(this.f_imageComparatorConstraintsInterface)) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_indexX := l_indexX + 1;
            END;
            l_indexY := l_indexY + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_imageComparisonInfo;
    RETURN NIL;
END m_compare_6__pOOOOIT_rO;

