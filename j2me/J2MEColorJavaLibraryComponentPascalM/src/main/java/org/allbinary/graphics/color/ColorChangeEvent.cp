(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass ColorChangeEvent extends AllBinaryEventObject*)
TYPE
  ColorChangeEvent* = POINTER TO ColorChangeEventDesc;
  ColorChangeEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_basicColor*: Object;
  END;
VAR
  ColorChangeEvent__sinit: BOOLEAN;
PROCEDURE ColorChangeEvent__clinit*();
BEGIN
    IF ColorChangeEvent__sinit THEN RETURN END;
    ColorChangeEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorChangeEvent__clinit;
PROCEDURE ColorChangeEvent__initFields*(this: ColorChangeEvent);
BEGIN
    this.f_basicColor := jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ColorChangeEvent__initFields;
PROCEDURE ColorChangeEvent__init_1__pO*(this: ColorChangeEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        ColorChangeEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ColorChangeEvent__init_1__pO;
PROCEDURE ColorChangeEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: ColorChangeEvent;
BEGIN
    ColorChangeEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorChangeEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorChangeEvent__new_1__pO;
PROCEDURE (VAR this: ColorChangeEventDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: ColorChangeEventDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;

