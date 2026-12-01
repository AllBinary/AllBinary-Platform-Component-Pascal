(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass ConsolidateMotionRectangles extends MotionRectangles*)
TYPE
  ConsolidateMotionRectangles* = POINTER TO ConsolidateMotionRectanglesDesc;
  ConsolidateMotionRectanglesDesc* = EXTENSIBLE RECORD (MotionRectanglesDesc)
    f_logUtil*: Object;
  END;
VAR
  ConsolidateMotionRectangles__sinit: BOOLEAN;
  ConsolidateMotionRectangles__sv_NAME*: Object;
PROCEDURE ConsolidateMotionRectangles__sget_NAME*(): Object; BEGIN ConsolidateMotionRectangles__clinit(); RETURN ConsolidateMotionRectangles__sv_NAME END ConsolidateMotionRectangles__sget_NAME;
PROCEDURE ConsolidateMotionRectangles__sset_NAME*(v: Object): Object; BEGIN ConsolidateMotionRectangles__clinit(); ConsolidateMotionRectangles__sv_NAME := v; RETURN v END ConsolidateMotionRectangles__sset_NAME;
PROCEDURE ConsolidateMotionRectangles__clinit*();
BEGIN
    IF ConsolidateMotionRectangles__sinit THEN RETURN END;
    ConsolidateMotionRectangles__sinit := TRUE;
    MotionRectangles__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ConsolidateMotionRectangles__sv_NAME := jr_str("consolidatedMotionRectangles_");
    IF jr_exc # NIL THEN RETURN END;
END ConsolidateMotionRectangles__clinit;
PROCEDURE ConsolidateMotionRectangles__initFields*(this: ConsolidateMotionRectangles);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ConsolidateMotionRectangles__initFields;
PROCEDURE ConsolidateMotionRectangles__init_1__pO*(this: ConsolidateMotionRectangles; l_motionRectangles: Object);
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_motionRectangle: Object;
    l_index: INTEGER;
BEGIN
        MotionRectangles__init_2__hTO(this, ConsolidateMotionRectangles__uget_NAME(this), jm_getImageComparisonResult_0__h__cMotionRectangles(l_motionRectangles));
        IF jr_exc # NIL THEN RETURN END;
        ConsolidateMotionRectangles__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_vector := jm_getVector_0__h__cMotionRectangles(l_motionRectangles);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangle := jcast_MotionRectangle(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_vector, jm_clone_0__h__cMotionRectangle(l_motionRectangle));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ConsolidateMotionRectangles__u_consolidateMotionRectangles_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ConsolidateMotionRectangles__init_1__pO;
PROCEDURE ConsolidateMotionRectangles__new_1__pO*(l_motionRectangles: Object): Object;
  VAR this: ConsolidateMotionRectangles;
BEGIN
    ConsolidateMotionRectangles__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ConsolidateMotionRectangles__init_1__pO(this, l_motionRectangles);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ConsolidateMotionRectangles__new_1__pO;
PROCEDURE (VAR this: ConsolidateMotionRectanglesDesc) m_consolidateMotionRectangles_0__p_rV*(), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_removeVector: Object;
    l_size: INTEGER;
    l_motionRectangle: Object;
    l_motionRectangle2: Object;
    l_rectangle: Object;
    l_rectangle2: Object;
    l_x2: INTEGER;
    l_y2: INTEGER;
    l_rightX: INTEGER;
    l_bottomY: INTEGER;
    l_i: INTEGER;
    l_index: INTEGER;
BEGIN
        l_vector := ConsolidateMotionRectangles__u_getVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Start - Size Before: "), jr_strI(jm_size_0__h__cBasicArrayList(l_vector))), this.jself, jr_str("consolidateMotionRectangleConstraints"));
        IF jr_exc # NIL THEN RETURN END;
        l_removeVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangle := jcast_MotionRectangle(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_i := (l_index + 1);
            IF jr_exc # NIL THEN RETURN END;
        WHILE (l_i < jm_size_0__h__cBasicArrayList(l_vector)) DO
            IF jr_exc # NIL THEN RETURN END;
                l_motionRectangle2 := jcast_MotionRectangle(jm_get_1__hI__cBasicArrayList(l_vector, l_i));
                IF jr_exc # NIL THEN RETURN END;
                l_rectangle := jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle);
                IF jr_exc # NIL THEN RETURN END;
                l_rectangle2 := jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle2);
                IF jr_exc # NIL THEN RETURN END;
                l_x2 := (jgetf_x__cRectangle(l_rectangle) + jgetf_width__cRectangle(l_rectangle));
                IF jr_exc # NIL THEN RETURN END;
                l_y2 := (jgetf_y__cRectangle(l_rectangle) + jgetf_height__cRectangle(l_rectangle));
                IF jr_exc # NIL THEN RETURN END;
                l_rightX := (jgetf_x__cRectangle(l_rectangle2) + jgetf_width__cRectangle(l_rectangle2));
                IF jr_exc # NIL THEN RETURN END;
                l_bottomY := (jgetf_y__cRectangle(l_rectangle2) + jgetf_height__cRectangle(l_rectangle2));
                IF jr_exc # NIL THEN RETURN END;
                IF ((((jgetf_x__cRectangle(l_rectangle) <= jgetf_x__cRectangle(l_rectangle2)) & (jgetf_y__cRectangle(l_rectangle) <= jgetf_y__cRectangle(l_rectangle2))) & (l_x2 >= l_rightX)) & (l_y2 >= l_bottomY)) THEN
                    jm_add_1__hO__cBasicArrayList(l_removeVector, l_motionRectangle2);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ConsolidateMotionRectangles__u_remove_1__hO(this.jself, l_removeVector);
        IF jr_exc # NIL THEN RETURN END;
END m_consolidateMotionRectangles_0__p_rV;
PROCEDURE (VAR this: ConsolidateMotionRectanglesDesc) m_remove_1__pO_rV*(l_removeVector: Object), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_vector := ConsolidateMotionRectangles__u_getVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_removeVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(l_vector, jm_get_1__hI__cBasicArrayList(l_removeVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;

