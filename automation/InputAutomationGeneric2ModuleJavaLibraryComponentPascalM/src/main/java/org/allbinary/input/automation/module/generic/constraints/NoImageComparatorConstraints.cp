(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.constraints*)

(*jclass NoImageComparatorConstraints extends ImageComparatorConstraints*)
TYPE
  NoImageComparatorConstraints* = POINTER TO NoImageComparatorConstraintsDesc;
  NoImageComparatorConstraintsDesc* = EXTENSIBLE RECORD (ImageComparatorConstraintsDesc)
  END;
VAR
  NoImageComparatorConstraints__sinit: BOOLEAN;
PROCEDURE NoImageComparatorConstraints__clinit*();
BEGIN
    IF NoImageComparatorConstraints__sinit THEN RETURN END;
    NoImageComparatorConstraints__sinit := TRUE;
    ImageComparatorConstraints__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoImageComparatorConstraints__clinit;
PROCEDURE NoImageComparatorConstraints__initFields*(this: NoImageComparatorConstraints);
BEGIN
END NoImageComparatorConstraints__initFields;
PROCEDURE NoImageComparatorConstraints__init_0__p*(this: NoImageComparatorConstraints);
BEGIN
        ImageComparatorConstraints__init_1__hI(this, 1);
        IF jr_exc # NIL THEN RETURN END;
        NoImageComparatorConstraints__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        NoImageComparatorConstraints__u_setMaxNonMatchingPixelDeltas_1__hI(this, Integer__sget_MAX_VALUE());
        IF jr_exc # NIL THEN RETURN END;
END NoImageComparatorConstraints__init_0__p;
PROCEDURE NoImageComparatorConstraints__new_0__p*(): Object;
  VAR this: NoImageComparatorConstraints;
BEGIN
    NoImageComparatorConstraints__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoImageComparatorConstraints__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoImageComparatorConstraints__new_0__p;
PROCEDURE (VAR this: NoImageComparatorConstraintsDesc) m_isColorAllowed_3__pIOO_rZ*(l_frame: INTEGER; l_point: Object; l_color: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isColorAllowed_3__pIOO_rZ;
PROCEDURE (VAR this: NoImageComparatorConstraintsDesc) m_isImageValid_1__pO_rZ*(l_bufferedImage: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isImageValid_1__pO_rZ;

