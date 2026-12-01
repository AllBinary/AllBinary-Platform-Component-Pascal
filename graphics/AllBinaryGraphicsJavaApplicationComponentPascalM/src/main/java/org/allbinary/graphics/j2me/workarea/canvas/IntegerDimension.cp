(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.canvas*)

(*jclass IntegerDimension extends Object*)
TYPE
  IntegerDimension* = POINTER TO IntegerDimensionDesc;
  IntegerDimensionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_width*: INTEGER;
    f_height*: INTEGER;
  END;
VAR
  IntegerDimension__sinit: BOOLEAN;
PROCEDURE IntegerDimension__clinit*();
BEGIN
    IF IntegerDimension__sinit THEN RETURN END;
    IntegerDimension__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IntegerDimension__clinit;
PROCEDURE IntegerDimension__initFields*(this: IntegerDimension);
BEGIN
END IntegerDimension__initFields;
PROCEDURE IntegerDimension__init_2__pII*(this: IntegerDimension; l_width: INTEGER; l_height: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IntegerDimension__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IntegerDimension__u_setWidth_1__hI(this, l_width);
        IF jr_exc # NIL THEN RETURN END;
        IntegerDimension__u_setHeight_1__hI(this, l_height);
        IF jr_exc # NIL THEN RETURN END;
END IntegerDimension__init_2__pII;
PROCEDURE IntegerDimension__new_2__pII*(l_width: INTEGER; l_height: INTEGER): Object;
  VAR this: IntegerDimension;
BEGIN
    IntegerDimension__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IntegerDimension__init_2__pII(this, l_width, l_height);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IntegerDimension__new_2__pII;
PROCEDURE (VAR this: IntegerDimensionDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: IntegerDimensionDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        this.f_width := l_width;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: IntegerDimensionDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: IntegerDimensionDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pI_rV;

