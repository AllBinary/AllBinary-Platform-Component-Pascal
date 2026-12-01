(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass EnumerationUtil extends Object*)
TYPE
  EnumerationUtil* = POINTER TO EnumerationUtilDesc;
  EnumerationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  EnumerationUtil__sinit: BOOLEAN;
  EnumerationUtil__sv_instance*: Object;
PROCEDURE EnumerationUtil__sget_instance*(): Object; BEGIN EnumerationUtil__clinit(); RETURN EnumerationUtil__sv_instance END EnumerationUtil__sget_instance;
PROCEDURE EnumerationUtil__sset_instance*(v: Object): Object; BEGIN EnumerationUtil__clinit(); EnumerationUtil__sv_instance := v; RETURN v END EnumerationUtil__sset_instance;
PROCEDURE EnumerationUtil__clinit*();
BEGIN
    IF EnumerationUtil__sinit THEN RETURN END;
    EnumerationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EnumerationUtil__sv_instance := EnumerationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EnumerationUtil__clinit;
PROCEDURE EnumerationUtil__initFields*(this: EnumerationUtil);
BEGIN
END EnumerationUtil__initFields;
PROCEDURE EnumerationUtil__init_0__p*(this: EnumerationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EnumerationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EnumerationUtil__init_0__p;
PROCEDURE EnumerationUtil__new_0__p*(): Object;
  VAR this: EnumerationUtil;
BEGIN
    EnumerationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EnumerationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EnumerationUtil__new_0__p;
PROCEDURE EnumerationUtil__s_getInstance_0__p*(): Object;
BEGIN
    EnumerationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN EnumerationUtil__sget_instance();
    RETURN NIL;
END EnumerationUtil__s_getInstance_0__p;
PROCEDURE (VAR this: EnumerationUtilDesc) m_hasMoreElements_1__pO_rZ*(l_enumeration: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_hasMoreElements_0__h__cEnumeration(l_enumeration);
    RETURN FALSE;
END m_hasMoreElements_1__pO_rZ;
PROCEDURE (VAR this: EnumerationUtilDesc) m_nextElement_1__pO_rO*(l_enumeration: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_nextElement_0__h__cEnumeration(l_enumeration);
    RETURN NIL;
END m_nextElement_1__pO_rO;
PROCEDURE (VAR this: EnumerationUtilDesc) m_getAsArray_1__pO_rAO*(l_enumeration: Object): JObjArray, EXTENSIBLE;
  VAR
    l_basicArrayList: Object;
BEGIN
        l_basicArrayList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE EnumerationUtil__u_hasMoreElements_1__hO(this.jself, l_enumeration) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_basicArrayList, EnumerationUtil__u_nextElement_1__hO(this.jself, l_enumeration));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toArray_0__h__cBasicArrayList(l_basicArrayList);
    RETURN NIL;
END m_getAsArray_1__pO_rAO;

