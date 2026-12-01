(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable*)

(*jclass BaseScalable extends Object implements ScalableListener*)
TYPE
  BaseScalable* = POINTER TO BaseScalableDesc;
  BaseScalableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BaseScalable__sinit: BOOLEAN;
PROCEDURE BaseScalable__clinit*();
BEGIN
    IF BaseScalable__sinit THEN RETURN END;
    BaseScalable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseScalable__clinit;
PROCEDURE BaseScalable__initFields*(this: BaseScalable);
BEGIN
END BaseScalable__initFields;
PROCEDURE BaseScalable__init_0__p*(this: BaseScalable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseScalable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseScalable__init_0__p;
PROCEDURE BaseScalable__new_0__p*(): Object;
  VAR this: BaseScalable;
BEGIN
    BaseScalable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseScalable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseScalable__new_0__p;
PROCEDURE (VAR this: BaseScalableDesc) m_getRatio_1__pF_rF*(l_ratio: SHORTREAL): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN 1.0E0;
    RETURN 0.0E0;
END m_getRatio_1__pF_rF;
PROCEDURE (VAR this: BaseScalableDesc) m_getLeft_1__pI_rI*(l_xOffset: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getLeft_1__pI_rI;
PROCEDURE (VAR this: BaseScalableDesc) m_getTop_1__pI_rI*(l_yOffset: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getTop_1__pI_rI;
PROCEDURE (VAR this: BaseScalableDesc) m_scale_1__pF_rV*(l_ratio: SHORTREAL), EXTENSIBLE;
BEGIN
END m_scale_1__pF_rV;

