(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass MotionRectangleConstraints extends Object implements MotionRectangleConstraintsInterface*)
TYPE
  MotionRectangleConstraints* = POINTER TO MotionRectangleConstraintsDesc;
  MotionRectangleConstraintsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_minDimension*: Object;
    f_maxDimension*: Object;
    f_maxMotionRectangles*: INTEGER;
    f_minArea*: INTEGER;
  END;
VAR
  MotionRectangleConstraints__sinit: BOOLEAN;
PROCEDURE MotionRectangleConstraints__clinit*();
BEGIN
    IF MotionRectangleConstraints__sinit THEN RETURN END;
    MotionRectangleConstraints__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionRectangleConstraints__clinit;
PROCEDURE MotionRectangleConstraints__initFields*(this: MotionRectangleConstraints);
BEGIN
END MotionRectangleConstraints__initFields;
PROCEDURE MotionRectangleConstraints__init_0__p*(this: MotionRectangleConstraints);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionRectangleConstraints__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionRectangleConstraints__init_0__p;
PROCEDURE MotionRectangleConstraints__new_0__p*(): Object;
  VAR this: MotionRectangleConstraints;
BEGIN
    MotionRectangleConstraints__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionRectangleConstraints__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionRectangleConstraints__new_0__p;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_getMinDimension_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minDimension;
    RETURN NIL;
END m_getMinDimension_0__p_rO;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_getMaxDimension_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxDimension;
    RETURN NIL;
END m_getMaxDimension_0__p_rO;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_isTooSmall_1__pO_rZ*(l_rectangle: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((jgetf_width__cRectangle(l_rectangle) < jgetf_width__cDimension(MotionRectangleConstraints__u_getMinDimension_0__h(this.jself))) OR (jgetf_height__cRectangle(l_rectangle) < jgetf_height__cDimension(MotionRectangleConstraints__u_getMinDimension_0__h(this.jself)))) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isTooSmall_1__pO_rZ;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_isAreaTooSmall_1__pO_rZ*(l_rectangle: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((jgetf_width__cRectangle(l_rectangle) * jgetf_height__cRectangle(l_rectangle)) < MotionRectangleConstraints__u_getMinArea_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAreaTooSmall_1__pO_rZ;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_isTooBig_1__pO_rZ*(l_rectangle: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((jgetf_width__cRectangle(l_rectangle) > jgetf_width__cDimension(MotionRectangleConstraints__u_getMaxDimension_0__h(this.jself))) OR (jgetf_height__cRectangle(l_rectangle) > jgetf_height__cDimension(MotionRectangleConstraints__u_getMaxDimension_0__h(this.jself)))) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isTooBig_1__pO_rZ;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_isValid_3__pOOO_rZ*(l_frame: Object; l_bufferedImage: Object; l_rectangle: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValid_3__pOOO_rZ;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_setMinDimension_1__pO_rV*(l_minDimension: Object), EXTENSIBLE;
BEGIN
        this.f_minDimension := l_minDimension;
END m_setMinDimension_1__pO_rV;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_setMaxDimension_1__pO_rV*(l_maxDimension: Object), EXTENSIBLE;
BEGIN
        this.f_maxDimension := l_maxDimension;
END m_setMaxDimension_1__pO_rV;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_getMaxMotionRectangles_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxMotionRectangles;
    RETURN 0;
END m_getMaxMotionRectangles_0__p_rI;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_setMaxMotionRectangles_1__pI_rV*(l_maxMotionRectangles: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxMotionRectangles := l_maxMotionRectangles;
END m_setMaxMotionRectangles_1__pI_rV;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_getMinArea_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_minArea;
    RETURN 0;
END m_getMinArea_0__p_rI;
PROCEDURE (VAR this: MotionRectangleConstraintsDesc) m_setMinArea_1__pI_rV*(l_minArea: INTEGER), EXTENSIBLE;
BEGIN
        this.f_minArea := l_minArea;
END m_setMinArea_1__pI_rV;

