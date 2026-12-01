(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABHashtable extends Hashtable*)
TYPE
  ABHashtable* = POINTER TO ABHashtableDesc;
  ABHashtableDesc* = EXTENSIBLE RECORD (HashtableDesc)
  END;
VAR
  ABHashtable__sinit: BOOLEAN;
PROCEDURE ABHashtable__clinit*();
BEGIN
    IF ABHashtable__sinit THEN RETURN END;
    ABHashtable__sinit := TRUE;
    Hashtable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABHashtable__clinit;
PROCEDURE ABHashtable__initFields*(this: ABHashtable);
BEGIN
END ABHashtable__initFields;
PROCEDURE ABHashtable__init_0__p*(this: ABHashtable);
BEGIN
        Hashtable__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ABHashtable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ABHashtable__init_0__p;
PROCEDURE ABHashtable__new_0__p*(): Object;
  VAR this: ABHashtable;
BEGIN
    ABHashtable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABHashtable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABHashtable__new_0__p;
PROCEDURE (VAR this: ABHashtableDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_size_0__h(this.jself);
    RETURN 0;
END m_size_0__p_rI;
PROCEDURE (VAR this: ABHashtableDesc) m_isEmpty_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_isEmpty_0__h(this.jself);
    RETURN FALSE;
END m_isEmpty_0__p_rZ;
PROCEDURE (VAR this: ABHashtableDesc) m_elements_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_elements_0__h(this.jself);
    RETURN NIL;
END m_elements_0__p_rO;
PROCEDURE (VAR this: ABHashtableDesc) m_contains_1__pO_rZ*(l_value: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_contains_1__hO(this.jself, l_value);
    RETURN FALSE;
END m_contains_1__pO_rZ;
PROCEDURE (VAR this: ABHashtableDesc) m_containsValue_1__pO_rZ*(l_value: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_containsValue_1__hO(this.jself, l_value);
    RETURN FALSE;
END m_containsValue_1__pO_rZ;
PROCEDURE (VAR this: ABHashtableDesc) m_containsKey_1__pO_rZ*(l_key: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_containsKey_1__hO(this.jself, l_key);
    RETURN FALSE;
END m_containsKey_1__pO_rZ;
PROCEDURE (VAR this: ABHashtableDesc) m_get_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_get_1__hO(this.jself, l_key);
    RETURN NIL;
END m_get_1__pO_rO;
PROCEDURE (VAR this: ABHashtableDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        ABHashtable__super_clear_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: ABHashtableDesc) m_clone_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_clone_0__h(this.jself);
    RETURN NIL;
END m_clone_0__p_rO;
PROCEDURE (VAR this: ABHashtableDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_toString_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: ABHashtableDesc) m_equals_1__pO_rZ*(l_obj: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_equals_1__hO(this.jself, l_obj);
    RETURN FALSE;
END m_equals_1__pO_rZ;
PROCEDURE (VAR this: ABHashtableDesc) m_hashCode_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABHashtable__super_hashCode_0__h(this.jself);
    RETURN 0;
END m_hashCode_0__p_rI;

