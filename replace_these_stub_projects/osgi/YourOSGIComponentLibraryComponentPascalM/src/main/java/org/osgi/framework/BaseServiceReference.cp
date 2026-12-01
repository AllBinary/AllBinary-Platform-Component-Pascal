(* Generated Code Do Not Modify *)
(*jpackage org.osgi.framework*)

(*jclass BaseServiceReference extends Object implements ServiceReference*)
TYPE
  BaseServiceReference* = POINTER TO BaseServiceReferenceDesc;
  BaseServiceReferenceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BaseServiceReference__sinit: BOOLEAN;
PROCEDURE BaseServiceReference__clinit*();
BEGIN
    IF BaseServiceReference__sinit THEN RETURN END;
    BaseServiceReference__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseServiceReference__clinit;
PROCEDURE BaseServiceReference__initFields*(this: BaseServiceReference);
BEGIN
END BaseServiceReference__initFields;
PROCEDURE BaseServiceReference__init_0__p*(this: BaseServiceReference);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseServiceReference__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseServiceReference__init_0__p;
PROCEDURE BaseServiceReference__new_0__p*(): Object;
  VAR this: BaseServiceReference;
BEGIN
    BaseServiceReference__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseServiceReference__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseServiceReference__new_0__p;
PROCEDURE (VAR this: BaseServiceReferenceDesc) m_getProperty_1__pT_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getProperty_1__pT_rO;
PROCEDURE (VAR this: BaseServiceReferenceDesc) m_getPropertyKeys_0__p_rAT*(): JObjArray, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPropertyKeys_0__p_rAT;
PROCEDURE (VAR this: BaseServiceReferenceDesc) m_compareTo_1__pO_rI*(l_o: Object): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_compareTo_1__pO_rI;

