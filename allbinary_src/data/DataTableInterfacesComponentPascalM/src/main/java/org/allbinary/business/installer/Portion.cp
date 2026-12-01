(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.installer*)

(*jclass Portion extends Object*)
TYPE
  Portion* = POINTER TO PortionDesc;
  PortionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_current*: Object;
    f_total*: Object;
  END;
VAR
  Portion__sinit: BOOLEAN;
PROCEDURE Portion__clinit*();
BEGIN
    IF Portion__sinit THEN RETURN END;
    Portion__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Portion__clinit;
PROCEDURE Portion__initFields*(this: Portion);
BEGIN
END Portion__initFields;
PROCEDURE Portion__init_1__pO*(this: Portion; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Portion__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_current := jcast_Integer(jm_get_1__hT__cHashMap(l_hashMap, jr_str("current")));
        IF jr_exc # NIL THEN RETURN END;
        this.f_total := jcast_Integer(jm_get_1__hT__cHashMap(l_hashMap, jr_str("total")));
        IF jr_exc # NIL THEN RETURN END;
END Portion__init_1__pO;
PROCEDURE Portion__new_1__pO*(l_hashMap: Object): Object;
  VAR this: Portion;
BEGIN
    Portion__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Portion__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Portion__new_1__pO;
PROCEDURE (VAR this: PortionDesc) m_getCurrent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_current;
    RETURN NIL;
END m_getCurrent_0__p_rO;
PROCEDURE (VAR this: PortionDesc) m_getTotal_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_total;
    RETURN NIL;
END m_getTotal_0__p_rO;

