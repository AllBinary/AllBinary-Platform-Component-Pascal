(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass ImageComparatorConstraints extends Object implements ImageComparatorConstraintsInterface*)
TYPE
  ImageComparatorConstraints* = POINTER TO ImageComparatorConstraintsDesc;
  ImageComparatorConstraintsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_avoidVector*: Object;
    f_maxNonMatchingPixelDeltas*: INTEGER;
    f_doImageComparisonEveryNthFrame*: INTEGER;
  END;
VAR
  ImageComparatorConstraints__sinit: BOOLEAN;
PROCEDURE ImageComparatorConstraints__clinit*();
BEGIN
    IF ImageComparatorConstraints__sinit THEN RETURN END;
    ImageComparatorConstraints__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparatorConstraints__clinit;
PROCEDURE ImageComparatorConstraints__initFields*(this: ImageComparatorConstraints);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparatorConstraints__initFields;
PROCEDURE ImageComparatorConstraints__init_1__pI*(this: ImageComparatorConstraints; l_doImageComparisonEveryNthFrame: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageComparatorConstraints__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_doImageComparisonEveryNthFrame := l_doImageComparisonEveryNthFrame;
        ImageComparatorConstraints__u_setAvoidVector_1__hO(this, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END ImageComparatorConstraints__init_1__pI;
PROCEDURE ImageComparatorConstraints__new_1__pI*(l_doImageComparisonEveryNthFrame: INTEGER): Object;
  VAR this: ImageComparatorConstraints;
BEGIN
    ImageComparatorConstraints__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparatorConstraints__init_1__pI(this, l_doImageComparisonEveryNthFrame);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparatorConstraints__new_1__pI;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_getAvoidVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_avoidVector;
    RETURN NIL;
END m_getAvoidVector_0__p_rO;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_isColorAllowed_3__pIOO_rZ*(l_frame: INTEGER; l_point: Object; l_color: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isColorAllowed_3__pIOO_rZ;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_isCollisionWithAvoidRectangles_1__pO_rZ*(l_rectangle: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_isCollsionWithAvoidRectangles: BOOLEAN;
    l_avoidVector: Object;
    l_size: INTEGER;
    l_avoidRectangle: Object;
    l_index: INTEGER;
BEGIN
        l_isCollsionWithAvoidRectangles := FALSE;
        l_avoidVector := ImageComparatorConstraints__u_getAvoidVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_size := jm_size_0__h__cBasicArrayList(l_avoidVector);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_avoidRectangle := jcast_Rectangle(jm_get_1__hI__cBasicArrayList(l_avoidVector, l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF RectangleCollisionUtil__s_isCollision_2__hOO(l_avoidRectangle, l_rectangle) THEN
                l_isCollsionWithAvoidRectangles := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_isCollsionWithAvoidRectangles;
    RETURN FALSE;
END m_isCollisionWithAvoidRectangles_1__pO_rZ;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_isCollisionWithAvoidRectangles_1__pO_rZ*(l_point: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_isCollsionWithAvoidRectangles: BOOLEAN;
    l_avoidVector: Object;
    l_size: INTEGER;
    l_avoidRectangle: Object;
    l_index: INTEGER;
BEGIN
        l_isCollsionWithAvoidRectangles := FALSE;
        l_avoidVector := ImageComparatorConstraints__u_getAvoidVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_size := jm_size_0__h__cBasicArrayList(l_avoidVector);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        LOOP
            IF ~((l_index < l_size)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_avoidRectangle := jcast_Rectangle(jm_get_1__hI__cBasicArrayList(l_avoidVector, l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF RectangleCollisionUtil__s_isCollision_2__hOO(l_avoidRectangle, l_point) THEN
                l_isCollsionWithAvoidRectangles := TRUE;
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        RETURN l_isCollsionWithAvoidRectangles;
    RETURN FALSE;
END m_isCollisionWithAvoidRectangles_1__pO_rZ;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_setAvoidVector_1__pO_rV*(l_avoidVector: Object), EXTENSIBLE;
BEGIN
        this.f_avoidVector := l_avoidVector;
END m_setAvoidVector_1__pO_rV;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_getMaxNonMatchingPixelDeltas_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxNonMatchingPixelDeltas;
    RETURN 0;
END m_getMaxNonMatchingPixelDeltas_0__p_rI;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_setMaxNonMatchingPixelDeltas_1__pI_rV*(l_maxNonMatchingPixelDeltas: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxNonMatchingPixelDeltas := l_maxNonMatchingPixelDeltas;
END m_setMaxNonMatchingPixelDeltas_1__pI_rV;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_isFrameAllowed_1__pI_rZ*(l_frame: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_remainder: INTEGER;
BEGIN
        l_remainder := (jr_irem(((l_frame + 1)), this.f_doImageComparisonEveryNthFrame));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_str(" Frame: "), jr_strI(l_frame)), jr_str(" remainder: ")), jr_strI(l_remainder)), jr_str(" this.doImageComparisonEveryNthFrame: ")), jr_strI(this.f_doImageComparisonEveryNthFrame)), this.jself, jr_str("isCollisionWithAvoidRectangles"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_remainder = 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isFrameAllowed_1__pI_rZ;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_isImageValid_1__pO_rZ*(l_bufferedImage: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isImageValid_1__pO_rZ;
PROCEDURE (VAR this: ImageComparatorConstraintsDesc) m_log_0__p_rV*(), EXTENSIBLE;
  VAR
    l_avoidVector: Object;
    l_size: INTEGER;
    l_avoidRectangle: Object;
    l_index: INTEGER;
BEGIN
        l_avoidVector := ImageComparatorConstraints__u_getAvoidVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_avoidVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_avoidRectangle := jcast_Rectangle(jm_get_1__hI__cBasicArrayList(l_avoidVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Avoid Rectangle: "), jr_strO(l_avoidRectangle)), this.jself, jr_str("log"));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;

