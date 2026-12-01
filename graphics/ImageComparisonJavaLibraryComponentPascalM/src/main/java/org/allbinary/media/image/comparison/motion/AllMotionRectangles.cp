(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass AllMotionRectangles extends MotionRectangles*)
TYPE
  AllMotionRectangles* = POINTER TO AllMotionRectanglesDesc;
  AllMotionRectanglesDesc* = EXTENSIBLE RECORD (MotionRectanglesDesc)
  END;
VAR
  AllMotionRectangles__sinit: BOOLEAN;
  AllMotionRectangles__sv_NAME*: Object;
PROCEDURE AllMotionRectangles__sget_NAME*(): Object; BEGIN AllMotionRectangles__clinit(); RETURN AllMotionRectangles__sv_NAME END AllMotionRectangles__sget_NAME;
PROCEDURE AllMotionRectangles__sset_NAME*(v: Object): Object; BEGIN AllMotionRectangles__clinit(); AllMotionRectangles__sv_NAME := v; RETURN v END AllMotionRectangles__sset_NAME;
PROCEDURE AllMotionRectangles__clinit*();
BEGIN
    IF AllMotionRectangles__sinit THEN RETURN END;
    AllMotionRectangles__sinit := TRUE;
    MotionRectangles__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllMotionRectangles__sv_NAME := jr_str("allMotionRectangles_");
    IF jr_exc # NIL THEN RETURN END;
END AllMotionRectangles__clinit;
PROCEDURE AllMotionRectangles__initFields*(this: AllMotionRectangles);
BEGIN
END AllMotionRectangles__initFields;
PROCEDURE AllMotionRectangles__init_1__pO*(this: AllMotionRectangles; l_imageComparisonResult: Object);
BEGIN
        MotionRectangles__init_2__hTO(this, AllMotionRectangles__uget_NAME(this), l_imageComparisonResult);
        IF jr_exc # NIL THEN RETURN END;
        AllMotionRectangles__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AllMotionRectangles__u_createMotionRectangles_1__hO(this, l_imageComparisonResult);
        IF jr_exc # NIL THEN RETURN END;
END AllMotionRectangles__init_1__pO;
PROCEDURE AllMotionRectangles__new_1__pO*(l_imageComparisonResult: Object): Object;
  VAR this: AllMotionRectangles;
BEGIN
    AllMotionRectangles__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllMotionRectangles__init_1__pO(this, l_imageComparisonResult);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllMotionRectangles__new_1__pO;
PROCEDURE (VAR this: AllMotionRectanglesDesc) m_createMotionRectangles_1__pO_rV*(l_imageComparisonInfo: Object), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_pixelDelta: Object;
    l_index: INTEGER;
BEGIN
        l_vector := jm_getNonMatchingPixelVector_0__h__cImageComparisonResult(l_imageComparisonInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_pixelDelta := jcast_PixelDelta(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            AllMotionRectangles__u_addPixelDeltaToAMotionRectangle_1__hO(this.jself, l_pixelDelta);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_createMotionRectangles_1__pO_rV;
PROCEDURE (VAR this: AllMotionRectanglesDesc) m_addPixelDeltaToExistingMotionRectangle_1__pO_rZ*(l_pixelDelta: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_motionRectangle: Object;
    l_newWidth: INTEGER;
    l_newHeight: INTEGER;
    l_index: INTEGER;
BEGIN
        l_vector := AllMotionRectangles__u_getVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_motionRectangle := jcast_MotionRectangle(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF AllMotionRectangles__u_shouldPixelDeltaPartOfMotionRectangle_2__hOO(this.jself, l_motionRectangle, l_pixelDelta) THEN
                l_newWidth := (jm_getX_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)) - jgetf_x__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle)));
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_newHeight := (jm_getY_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)) - jgetf_y__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle)));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_newWidth < jgetf_width__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle))) THEN
                    l_newWidth := jgetf_width__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_newHeight < jgetf_height__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle))) THEN
                    l_newHeight := jgetf_height__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_setSize_2__hII__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle), l_newWidth, l_newHeight);
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_addPixelDeltaToExistingMotionRectangle_1__pO_rZ;
PROCEDURE (VAR this: AllMotionRectanglesDesc) m_addPixelDeltaToAMotionRectangle_1__pO_rV*(l_pixelDelta: Object), EXTENSIBLE;
  VAR
    l_newRectangle: Object;
    l_motionRectangle: Object;
BEGIN
        IF (~AllMotionRectangles__u_addPixelDeltaToExistingMotionRectangle_1__hO(this.jself, l_pixelDelta)) THEN
            l_newRectangle := Rectangle__new_4__hIIII(jm_getX_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)), jm_getY_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)), 1, 1);
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangle := MotionRectangle__new_1__hO(l_newRectangle);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(jm_getPixelDeltaVector_0__h__cMotionRectangle(l_motionRectangle), l_pixelDelta);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(AllMotionRectangles__u_getVector_0__h(this.jself), l_motionRectangle);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addPixelDeltaToAMotionRectangle_1__pO_rV;
PROCEDURE (VAR this: AllMotionRectanglesDesc) m_shouldPixelDeltaPartOfMotionRectangle_2__pOO_rZ*(l_motionRectangle: Object; l_pixelDelta: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_isPixelLeftOfTheRectangle: BOOLEAN;
BEGIN
        l_isPixelLeftOfTheRectangle := FALSE;
        IF (jgetf_y__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle)) > jm_getY_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta))) THEN
            jr_throw(Exception__new_1__hT(jr_str("PixelAboveTheRectangle")));
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jgetf_x__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle)) > jm_getX_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta))) THEN
            l_isPixelLeftOfTheRectangle := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~l_isPixelLeftOfTheRectangle) THEN
            RETURN AllMotionRectangles__u_isPixelDeltaLikelyPartOfMotionRectangle_2__hOO(this.jself, l_motionRectangle, l_pixelDelta);
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_shouldPixelDeltaPartOfMotionRectangle_2__pOO_rZ;
PROCEDURE (VAR this: AllMotionRectanglesDesc) m_isPixelDeltaLikelyPartOfMotionRectangle_2__pOO_rZ*(l_motionRectangle: Object; l_pixelDelta: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_maxX: INTEGER;
    l_maxY: INTEGER;
    l_horizontalDistance: INTEGER;
    l_verticalDistance: INTEGER;
BEGIN
        l_maxX := (jgetf_x__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle)) + jgetf_width__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle)));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_maxY := (jgetf_y__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle)) + jgetf_height__cRectangle(jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle)));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_horizontalDistance := (jm_getX_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)) - l_maxX);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_verticalDistance := (jm_getY_0__h__cGPoint(jm_getPoint_0__h__cPixelDelta(l_pixelDelta)) - l_maxY);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_horizontalDistance < this.f_MAX_PIXEL_DISTANCE_THRESHOLD) & (l_verticalDistance < this.f_MAX_PIXEL_DISTANCE_THRESHOLD)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isPixelDeltaLikelyPartOfMotionRectangle_2__pOO_rZ;

