(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic*)

(*jclass StdUtil extends Object*)
TYPE
  StdUtil* = POINTER TO StdUtilDesc;
  StdUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EMPTY_VECTOR*: Object;
    f_NULL_TABLE*: Object;
    f_NULL_MAP*: Object;
  END;
VAR
  StdUtil__sinit: BOOLEAN;
  StdUtil__sv_instance*: Object;
PROCEDURE StdUtil__sget_instance*(): Object; BEGIN StdUtil__clinit(); RETURN StdUtil__sv_instance END StdUtil__sget_instance;
PROCEDURE StdUtil__sset_instance*(v: Object): Object; BEGIN StdUtil__clinit(); StdUtil__sv_instance := v; RETURN v END StdUtil__sset_instance;
PROCEDURE StdUtil__clinit*();
BEGIN
    IF StdUtil__sinit THEN RETURN END;
    StdUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StdUtil__sv_instance := StdUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StdUtil__clinit;
PROCEDURE StdUtil__initFields*(this: StdUtil);
BEGIN
    this.f_EMPTY_VECTOR := StdUtil__u_createVector_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_TABLE := StdUtil__u_createHashtable_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_MAP := StdUtil__u_createHashMap_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
END StdUtil__initFields;
PROCEDURE StdUtil__init_0__p*(this: StdUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StdUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StdUtil__init_0__p;
PROCEDURE StdUtil__new_0__p*(): Object;
  VAR this: StdUtil;
BEGIN
    StdUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StdUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StdUtil__new_0__p;
PROCEDURE StdUtil__s_getInstance_0__p*(): Object;
BEGIN
    StdUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StdUtil__sget_instance();
    RETURN NIL;
END StdUtil__s_getInstance_0__p;
PROCEDURE (VAR this: StdUtilDesc) m_createStack_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABStack__new_0__h();
    RETURN NIL;
END m_createStack_0__p_rO;
PROCEDURE (VAR this: StdUtilDesc) m_createVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABVector__new_0__h();
    RETURN NIL;
END m_createVector_0__p_rO;
PROCEDURE (VAR this: StdUtilDesc) m_createHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__new_0__h();
    RETURN NIL;
END m_createHashtable_0__p_rO;
PROCEDURE (VAR this: StdUtilDesc) m_createHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__new_0__h();
    RETURN NIL;
END m_createHashMap_0__p_rO;

