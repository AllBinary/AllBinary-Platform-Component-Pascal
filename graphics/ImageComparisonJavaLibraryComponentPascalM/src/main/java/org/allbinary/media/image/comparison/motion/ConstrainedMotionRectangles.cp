(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass ConstrainedMotionRectangles extends MotionRectangles*)
TYPE
  ConstrainedMotionRectangles* = POINTER TO ConstrainedMotionRectanglesDesc;
  ConstrainedMotionRectanglesDesc* = EXTENSIBLE RECORD (MotionRectanglesDesc)
    f_logUtil*: Object;
    f_motionRectangleConstraintsInterface*: Object;
  END;
VAR
  ConstrainedMotionRectangles__sinit: BOOLEAN;
  ConstrainedMotionRectangles__sv_NAME*: Object;
PROCEDURE ConstrainedMotionRectangles__sget_NAME*(): Object; BEGIN ConstrainedMotionRectangles__clinit(); RETURN ConstrainedMotionRectangles__sv_NAME END ConstrainedMotionRectangles__sget_NAME;
PROCEDURE ConstrainedMotionRectangles__sset_NAME*(v: Object): Object; BEGIN ConstrainedMotionRectangles__clinit(); ConstrainedMotionRectangles__sv_NAME := v; RETURN v END ConstrainedMotionRectangles__sset_NAME;
PROCEDURE ConstrainedMotionRectangles__clinit*();
BEGIN
    IF ConstrainedMotionRectangles__sinit THEN RETURN END;
    ConstrainedMotionRectangles__sinit := TRUE;
    MotionRectangles__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ConstrainedMotionRectangles__sv_NAME := jr_str("constrainedMotionRectangles_");
    IF jr_exc # NIL THEN RETURN END;
END ConstrainedMotionRectangles__clinit;
PROCEDURE ConstrainedMotionRectangles__initFields*(this: ConstrainedMotionRectangles);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ConstrainedMotionRectangles__initFields;
PROCEDURE ConstrainedMotionRectangles__init_2__pOO*(this: ConstrainedMotionRectangles; l_motionRectangleConstraintsInterface: Object; l_motionRectangles: Object);
BEGIN
        MotionRectangles__init_2__hTO(this, ConstrainedMotionRectangles__uget_NAME(this), jm_getImageComparisonResult_0__h__cMotionRectangles(l_motionRectangles));
        IF jr_exc # NIL THEN RETURN END;
        ConstrainedMotionRectangles__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ConstrainedMotionRectangles__u_setMotionRectangleConstraintsInterface_1__hO(this, l_motionRectangleConstraintsInterface);
        IF jr_exc # NIL THEN RETURN END;
END ConstrainedMotionRectangles__init_2__pOO;
PROCEDURE ConstrainedMotionRectangles__new_2__pOO*(l_motionRectangleConstraintsInterface: Object; l_motionRectangles: Object): Object;
  VAR this: ConstrainedMotionRectangles;
BEGIN
    ConstrainedMotionRectangles__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ConstrainedMotionRectangles__init_2__pOO(this, l_motionRectangleConstraintsInterface, l_motionRectangles);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ConstrainedMotionRectangles__new_2__pOO;
PROCEDURE (VAR this: ConstrainedMotionRectanglesDesc) m_applyMotionRectangleConstraints_1__pO_rV*(l_motionRectangles: Object), EXTENSIBLE;
  VAR
    l_bufferedImageArray: JObjArray;
    l_bufferedImage: Object;
    l_vector: Object;
    l_vector2: Object;
    l_size: INTEGER;
    l_motionRectangle: Object;
    l_rectangle: Object;
    l_isTooSmall: BOOLEAN;
    l_isAreaTooSmall: BOOLEAN;
    l_isTooBig: BOOLEAN;
    l_isValid: BOOLEAN;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Start - Size Before: "), jr_strI(jm_size_0__h__cBasicArrayList(jm_getVector_0__h__cMotionRectangles(l_motionRectangles)))), this.jself, jr_str("applyMotionRectangleConstraints"));
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImageArray := jm_getBufferedImages_0__h__cImageComparisonResult(jm_getImageComparisonResult_0__h__cMotionRectangles(l_motionRectangles));
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImage := l_bufferedImageArray.a[1];
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_vector2 := jm_getVector_0__h__cMotionRectangles(l_motionRectangles);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector2);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        LOOP
            IF ~((l_index < l_size)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            LOOP
            l_motionRectangle := jcast_MotionRectangle(jm_get_1__hI__cBasicArrayList(l_vector2, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_rectangle := jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle);
            IF jr_exc # NIL THEN RETURN END;
            l_isTooSmall := jm_isTooSmall_1__hO__cMotionRectangleConstraintsInterface(ConstrainedMotionRectangles__u_getMotionRectangleConstraintsInterface_0__h(this.jself), l_rectangle);
            IF jr_exc # NIL THEN RETURN END;
            IF l_isTooSmall THEN
                EXIT;
            END;
            l_isAreaTooSmall := jm_isAreaTooSmall_1__hO__cMotionRectangleConstraintsInterface(ConstrainedMotionRectangles__u_getMotionRectangleConstraintsInterface_0__h(this.jself), l_rectangle);
            IF jr_exc # NIL THEN RETURN END;
            IF l_isAreaTooSmall THEN
                EXIT;
            END;
            l_isTooBig := jm_isTooBig_1__hO__cMotionRectangleConstraintsInterface(ConstrainedMotionRectangles__u_getMotionRectangleConstraintsInterface_0__h(this.jself), l_rectangle);
            IF jr_exc # NIL THEN RETURN END;
            IF l_isTooBig THEN
                EXIT;
            END;
            l_isValid := jm_isValid_3__hUOO__cMotionRectangleConstraintsInterface(ConstrainedMotionRectangles__u_getMotionRectangleConstraintsInterface_0__h(this.jself), jm_getFrameTwo_0__h__cImageComparisonResult(ConstrainedMotionRectangles__u_getImageComparisonResult_0__h(this.jself)), l_bufferedImage, jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle));
            IF jr_exc # NIL THEN RETURN END;
            IF (~l_isValid) THEN
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((((~l_isTooSmall) & (~l_isAreaTooSmall)) & (~l_isTooBig)) & l_isValid) THEN
                jm_add_1__hO__cBasicArrayList(l_vector, l_motionRectangle);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                EXIT;
            END;
            l_index := l_index + 1;
        END;
        ConstrainedMotionRectangles__u_setVector_1__hO(this.jself, l_vector);
        IF jr_exc # NIL THEN RETURN END;
END m_applyMotionRectangleConstraints_1__pO_rV;
PROCEDURE (VAR this: ConstrainedMotionRectanglesDesc) m_getMotionRectangleConstraintsInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionRectangleConstraintsInterface;
    RETURN NIL;
END m_getMotionRectangleConstraintsInterface_0__p_rO;
PROCEDURE (VAR this: ConstrainedMotionRectanglesDesc) m_setMotionRectangleConstraintsInterface_1__pO_rV*(l_motionRectangleConstraintsInterface: Object), EXTENSIBLE;
BEGIN
        this.f_motionRectangleConstraintsInterface := l_motionRectangleConstraintsInterface;
END m_setMotionRectangleConstraintsInterface_1__pO_rV;

