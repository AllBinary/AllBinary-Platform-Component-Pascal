(* Generated Code Do Not Modify *)
(*jpackage bundle.input.automation*)

(*jclass ServiceReferenceMap extends Object implements Map*)
TYPE
  ServiceReferenceMap* = POINTER TO ServiceReferenceMapDesc;
  ServiceReferenceMapDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_serviceReference*: Object;
  END;
VAR
  ServiceReferenceMap__sinit: BOOLEAN;
PROCEDURE ServiceReferenceMap__clinit*();
BEGIN
    IF ServiceReferenceMap__sinit THEN RETURN END;
    ServiceReferenceMap__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ServiceReferenceMap__clinit;
PROCEDURE ServiceReferenceMap__initFields*(this: ServiceReferenceMap);
BEGIN
END ServiceReferenceMap__initFields;
PROCEDURE ServiceReferenceMap__init_1__pO*(this: ServiceReferenceMap; l_serviceReference: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ServiceReferenceMap__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_serviceReference := l_serviceReference;
END ServiceReferenceMap__init_1__pO;
PROCEDURE ServiceReferenceMap__new_1__pO*(l_serviceReference: Object): Object;
  VAR this: ServiceReferenceMap;
BEGIN
    ServiceReferenceMap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ServiceReferenceMap__init_1__pO(this, l_serviceReference);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ServiceReferenceMap__new_1__pO;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_size_0__p_rI;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_isEmpty_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isEmpty_0__p_rZ;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_containsKey_1__pO_rZ*(l_key: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_containsKey_1__pO_rZ;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_containsValue_1__pO_rZ*(l_value: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_containsValue_1__pO_rZ;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_get_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getProperty_1__hT__cServiceReference(this.f_serviceReference, jcast_String(l_key));
    RETURN NIL;
END m_get_1__pO_rO;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_put_2__pOO_rO*(l_key: Object; l_value: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_put_2__pOO_rO;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_remove_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_remove_1__pO_rO;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_putAll_1__pO_rV*(l_m: Object), EXTENSIBLE;
BEGIN
END m_putAll_1__pO_rV;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_clear_0__p_rV;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_keySet_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_keyStringArray: JObjArray;
BEGIN
        l_keyStringArray := jm_getPropertyKeys_0__h__cServiceReference(this.f_serviceReference);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END m_keySet_0__p_rO;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_values_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_values_0__p_rO;
PROCEDURE (VAR this: ServiceReferenceMapDesc) m_entrySet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_entrySet_0__p_rO;
PROCEDURE ServiceReferenceMap__s_toString_1__pO*(l_map: Object): Object;
  VAR
    l_stringBuffer: Object;
BEGIN
    ServiceReferenceMap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END ServiceReferenceMap__s_toString_1__pO;

