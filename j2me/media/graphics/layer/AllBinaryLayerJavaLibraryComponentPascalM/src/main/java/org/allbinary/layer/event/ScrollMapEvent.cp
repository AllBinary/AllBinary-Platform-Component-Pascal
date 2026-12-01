(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer.event*)

(*jclass ScrollMapEvent extends AllBinaryEventObject*)
TYPE
  ScrollMapEvent* = POINTER TO ScrollMapEventDesc;
  ScrollMapEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  ScrollMapEvent__sinit: BOOLEAN;
PROCEDURE ScrollMapEvent__clinit*();
BEGIN
    IF ScrollMapEvent__sinit THEN RETURN END;
    ScrollMapEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapEvent__clinit;
PROCEDURE ScrollMapEvent__initFields*(this: ScrollMapEvent);
BEGIN
END ScrollMapEvent__initFields;
PROCEDURE ScrollMapEvent__init_1__pO*(this: ScrollMapEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        ScrollMapEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollMapEvent__init_1__pO;
PROCEDURE ScrollMapEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: ScrollMapEvent;
BEGIN
    ScrollMapEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollMapEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollMapEvent__new_1__pO;
PROCEDURE (VAR this: ScrollMapEventDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: ScrollMapEventDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: ScrollMapEventDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: ScrollMapEventDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;
PROCEDURE (VAR this: ScrollMapEventDesc) m_setDxDy_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END m_setDxDy_2__pII_rV;

