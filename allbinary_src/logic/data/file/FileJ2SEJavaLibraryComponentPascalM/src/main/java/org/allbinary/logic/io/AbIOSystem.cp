(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass AbIOSystem extends Object*)
TYPE
  AbIOSystem* = POINTER TO AbIOSystemDesc;
  AbIOSystemDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_type*: Object;
  END;
VAR
  AbIOSystem__sinit: BOOLEAN;
  AbIOSystem__sv_instance*: Object;
PROCEDURE AbIOSystem__sget_instance*(): Object; BEGIN AbIOSystem__clinit(); RETURN AbIOSystem__sv_instance END AbIOSystem__sget_instance;
PROCEDURE AbIOSystem__sset_instance*(v: Object): Object; BEGIN AbIOSystem__clinit(); AbIOSystem__sv_instance := v; RETURN v END AbIOSystem__sset_instance;
PROCEDURE AbIOSystem__clinit*();
BEGIN
    IF AbIOSystem__sinit THEN RETURN END;
    AbIOSystem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbIOSystem__sv_instance := AbIOSystem__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbIOSystem__clinit;
PROCEDURE AbIOSystem__initFields*(this: AbIOSystem);
BEGIN
    this.f_type := jr_str("java.io");
    IF jr_exc # NIL THEN RETURN END;
END AbIOSystem__initFields;
PROCEDURE AbIOSystem__init_0__p*(this: AbIOSystem);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbIOSystem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbIOSystem__init_0__p;
PROCEDURE AbIOSystem__new_0__p*(): Object;
  VAR this: AbIOSystem;
BEGIN
    AbIOSystem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbIOSystem__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbIOSystem__new_0__p;
PROCEDURE AbIOSystem__s_getInstance_0__p*(): Object;
BEGIN
    AbIOSystem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbIOSystem__sget_instance();
    RETURN NIL;
END AbIOSystem__s_getInstance_0__p;
PROCEDURE (VAR this: AbIOSystemDesc) m_getType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN NIL;
END m_getType_0__p_rT;
PROCEDURE (VAR this: AbIOSystemDesc) m_isType_1__pT_rZ*(l_type: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_compareTo_1__hT__cString(this.f_type, l_type) = 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isType_1__pT_rZ;

