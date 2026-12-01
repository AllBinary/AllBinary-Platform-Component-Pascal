(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.constraints*)

(*jclass NoMotionRectangleConstraints extends MotionRectangleConstraints*)
TYPE
  NoMotionRectangleConstraints* = POINTER TO NoMotionRectangleConstraintsDesc;
  NoMotionRectangleConstraintsDesc* = EXTENSIBLE RECORD (MotionRectangleConstraintsDesc)
  END;
VAR
  NoMotionRectangleConstraints__sinit: BOOLEAN;
PROCEDURE NoMotionRectangleConstraints__clinit*();
BEGIN
    IF NoMotionRectangleConstraints__sinit THEN RETURN END;
    NoMotionRectangleConstraints__sinit := TRUE;
    MotionRectangleConstraints__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoMotionRectangleConstraints__clinit;
PROCEDURE NoMotionRectangleConstraints__initFields*(this: NoMotionRectangleConstraints);
BEGIN
END NoMotionRectangleConstraints__initFields;
PROCEDURE NoMotionRectangleConstraints__init_0__p*(this: NoMotionRectangleConstraints);
BEGIN
    MotionRectangleConstraints__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoMotionRectangleConstraints__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        NoMotionRectangleConstraints__u_setMinDimension_1__hO(this, Dimension__new_2__hII(0, 0));
        IF jr_exc # NIL THEN RETURN END;
        NoMotionRectangleConstraints__u_setMinArea_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
        NoMotionRectangleConstraints__u_setMaxDimension_1__hO(this, Dimension__new_2__hII(Integer__sget_MAX_VALUE(), Integer__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        NoMotionRectangleConstraints__u_setMaxMotionRectangles_1__hI(this, Integer__sget_MAX_VALUE());
        IF jr_exc # NIL THEN RETURN END;
END NoMotionRectangleConstraints__init_0__p;
PROCEDURE NoMotionRectangleConstraints__new_0__p*(): Object;
  VAR this: NoMotionRectangleConstraints;
BEGIN
    NoMotionRectangleConstraints__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoMotionRectangleConstraints__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoMotionRectangleConstraints__new_0__p;
PROCEDURE (VAR this: NoMotionRectangleConstraintsDesc) m_isValid_3__pOOO_rZ*(l_frame: Object; l_bufferedImage: Object; l_rectangle: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isValid_3__pOOO_rZ;

