(* Generated Code Do Not Modify *)
(*jpackage org.osgi.framework*)

(*jclass NullServiceReference extends Object*)
TYPE
  NullServiceReference* = POINTER TO NullServiceReferenceDesc;
  NullServiceReferenceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullServiceReference__sinit: BOOLEAN;
PROCEDURE NullServiceReference__clinit*();
BEGIN
    IF NullServiceReference__sinit THEN RETURN END;
    NullServiceReference__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullServiceReference__clinit;
PROCEDURE NullServiceReference__initFields*(this: NullServiceReference);
BEGIN
END NullServiceReference__initFields;
PROCEDURE NullServiceReference__init_0__p*(this: NullServiceReference);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullServiceReference__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullServiceReference__init_0__p;
PROCEDURE NullServiceReference__new_0__p*(): Object;
  VAR this: NullServiceReference;
BEGIN
    NullServiceReference__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullServiceReference__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullServiceReference__new_0__p;
PROCEDURE (VAR this: NullServiceReferenceDesc) m_getProperty_1__pT_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getProperty_1__pT_rO;
PROCEDURE (VAR this: NullServiceReferenceDesc) m_getPropertyKeys_0__p_rAT*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jm_getArrayInstance_0__h__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getPropertyKeys_0__p_rAT;
PROCEDURE (VAR this: NullServiceReferenceDesc) m_compareTo_1__pO_rI*(l_o: Object): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_compareTo_1__pO_rI;

