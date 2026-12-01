(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass BasicColorSetUtil extends Object*)
TYPE
  BasicColorSetUtil* = POINTER TO BasicColorSetUtilDesc;
  BasicColorSetUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicColorSetUtil__sinit: BOOLEAN;
  BasicColorSetUtil__sv_instance*: Object;
PROCEDURE BasicColorSetUtil__sget_instance*(): Object; BEGIN BasicColorSetUtil__clinit(); RETURN BasicColorSetUtil__sv_instance END BasicColorSetUtil__sget_instance;
PROCEDURE BasicColorSetUtil__sset_instance*(v: Object): Object; BEGIN BasicColorSetUtil__clinit(); BasicColorSetUtil__sv_instance := v; RETURN v END BasicColorSetUtil__sset_instance;
PROCEDURE BasicColorSetUtil__clinit*();
BEGIN
    IF BasicColorSetUtil__sinit THEN RETURN END;
    BasicColorSetUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicColorSetUtil__sv_instance := BasicColorSetUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicColorSetUtil__clinit;
PROCEDURE BasicColorSetUtil__initFields*(this: BasicColorSetUtil);
BEGIN
END BasicColorSetUtil__initFields;
PROCEDURE BasicColorSetUtil__s_getInstance_0__p*(): Object;
BEGIN
    BasicColorSetUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicColorSetUtil__sget_instance();
    RETURN NIL;
END BasicColorSetUtil__s_getInstance_0__p;
PROCEDURE BasicColorSetUtil__init_0__p*(this: BasicColorSetUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicColorSetUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicColorSetUtil__init_0__p;
PROCEDURE BasicColorSetUtil__new_0__p*(): Object;
  VAR this: BasicColorSetUtil;
BEGIN
    BasicColorSetUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicColorSetUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicColorSetUtil__new_0__p;
PROCEDURE (VAR this: BasicColorSetUtilDesc) m_setBasicColorP_2__pOO_rV*(l_graphics: Object; l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(l_basicColor));
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_2__pOO_rV;
PROCEDURE (VAR this: BasicColorSetUtilDesc) m_setBasicColorP3_3__pOOI_rV*(l_graphics: Object; l_basicColor: Object; l_value: INTEGER), EXTENSIBLE;
BEGIN
        jm_setColor_1__hI__cGraphics(l_graphics, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP3_3__pOOI_rV;

