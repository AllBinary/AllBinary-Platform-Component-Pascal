(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABHashMap extends HashMap*)
TYPE
  ABHashMap* = POINTER TO ABHashMapDesc;
  ABHashMapDesc* = EXTENSIBLE RECORD (HashMapDesc)
  END;
VAR
  ABHashMap__sinit: BOOLEAN;
PROCEDURE ABHashMap__clinit*();
BEGIN
    IF ABHashMap__sinit THEN RETURN END;
    ABHashMap__sinit := TRUE;
    HashMap__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABHashMap__clinit;
PROCEDURE ABHashMap__initFields*(this: ABHashMap);
BEGIN
END ABHashMap__initFields;
PROCEDURE ABHashMap__init_0__p*(this: ABHashMap);
BEGIN
    HashMap__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABHashMap__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABHashMap__init_0__p;
PROCEDURE ABHashMap__new_0__p*(): Object;
  VAR this: ABHashMap;
BEGIN
    ABHashMap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABHashMap__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABHashMap__new_0__p;
PROCEDURE (VAR this: ABHashMapDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_size_0__h(this.jself);
    RETURN 0;
END m_size_0__p_rI;
PROCEDURE (VAR this: ABHashMapDesc) m_isEmpty_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_isEmpty_0__h(this.jself);
    RETURN FALSE;
END m_isEmpty_0__p_rZ;
PROCEDURE (VAR this: ABHashMapDesc) m_get_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_get_1__hO(this.jself, l_key);
    RETURN NIL;
END m_get_1__pO_rO;
PROCEDURE (VAR this: ABHashMapDesc) m_containsKey_1__pO_rZ*(l_key: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_containsKey_1__hO(this.jself, l_key);
    RETURN FALSE;
END m_containsKey_1__pO_rZ;
PROCEDURE (VAR this: ABHashMapDesc) m_put_2__pOO_rO*(l_key: Object; l_value: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_put_2__hOO(this.jself, l_key, l_value);
    RETURN NIL;
END m_put_2__pOO_rO;
PROCEDURE (VAR this: ABHashMapDesc) m_putAll_1__pO_rV*(l_map: Object), EXTENSIBLE;
BEGIN
        ABHashMap__super_putAll_1__hO(this.jself, l_map);
        IF jr_exc # NIL THEN RETURN END;
END m_putAll_1__pO_rV;
PROCEDURE (VAR this: ABHashMapDesc) m_remove_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_remove_1__hO(this.jself, l_key);
    RETURN NIL;
END m_remove_1__pO_rO;
PROCEDURE (VAR this: ABHashMapDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        ABHashMap__super_clear_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: ABHashMapDesc) m_containsValue_1__pO_rZ*(l_value: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_containsValue_1__hO(this.jself, l_value);
    RETURN FALSE;
END m_containsValue_1__pO_rZ;
PROCEDURE (VAR this: ABHashMapDesc) m_keySet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_keySet_0__h(this.jself);
    RETURN NIL;
END m_keySet_0__p_rO;
PROCEDURE (VAR this: ABHashMapDesc) m_entrySet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_entrySet_0__h(this.jself);
    RETURN NIL;
END m_entrySet_0__p_rO;
PROCEDURE (VAR this: ABHashMapDesc) m_getOrDefault_2__pOO_rO*(l_key: Object; l_defaultValue: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_getOrDefault_2__hOO(this.jself, l_key, l_defaultValue);
    RETURN NIL;
END m_getOrDefault_2__pOO_rO;
PROCEDURE (VAR this: ABHashMapDesc) m_putIfAbsent_2__pOO_rO*(l_key: Object; l_value: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_putIfAbsent_2__hOO(this.jself, l_key, l_value);
    RETURN NIL;
END m_putIfAbsent_2__pOO_rO;
PROCEDURE (VAR this: ABHashMapDesc) m_clone_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashMap__super_clone_0__h(this.jself);
    RETURN NIL;
END m_clone_0__p_rO;

