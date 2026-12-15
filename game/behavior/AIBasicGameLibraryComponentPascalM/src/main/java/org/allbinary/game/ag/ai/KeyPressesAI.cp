(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass KeyPressesAI extends BasicAI*)
TYPE
  KeyPressesAI* = POINTER TO KeyPressesAIDesc;
  KeyPressesAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_on*: BOOLEAN;
    f_keys*: JObjArray;
  END;
VAR
  KeyPressesAI__sinit: BOOLEAN;
PROCEDURE KeyPressesAI__clinit*();
BEGIN
    IF KeyPressesAI__sinit THEN RETURN END;
    KeyPressesAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyPressesAI__clinit;
PROCEDURE KeyPressesAI__initFields*(this: KeyPressesAI);
BEGIN
    this.f_on := TRUE;
END KeyPressesAI__initFields;
PROCEDURE KeyPressesAI__init_3__pOOO*(this: KeyPressesAI; l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object);
  VAR
    l_objectArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        KeyPressesAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_keys := jr_newObjArray(jm_size_0__h__cABHashtable(l_hashtable));
        IF jr_exc # NIL THEN RETURN END;
        l_objectArray := jm_getKeysAsArray_1__hO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_objectArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_keys.a[l_index] := jcast_Integer(jm_get_1__hO__cABHashtable(l_hashtable, l_objectArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END KeyPressesAI__init_3__pOOO;
PROCEDURE KeyPressesAI__new_3__pOOO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: KeyPressesAI;
BEGIN
    KeyPressesAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyPressesAI__init_3__pOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyPressesAI__new_3__pOOO;
PROCEDURE (VAR this: KeyPressesAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        IF this.f_on THEN
            l_index := 0;
            WHILE (l_index < jr_alen(this.f_keys)) DO
                IF jr_exc # NIL THEN RETURN END;
                KeyPressesAI__super_processKeyAI_1__hI(this.jself, jm_intValue_0__h__cInteger(this.f_keys.a[l_index]));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: KeyPressesAIDesc) m_toggle_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF KeyPressesAI__u_isOn_0__h(this.jself) THEN
            KeyPressesAI__u_setOn_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            KeyPressesAI__u_setOn_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_toggle_0__p_rV;
PROCEDURE (VAR this: KeyPressesAIDesc) m_disable_0__p_rV*(), EXTENSIBLE;
BEGIN
        KeyPressesAI__u_setOn_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_disable_0__p_rV;
PROCEDURE (VAR this: KeyPressesAIDesc) m_enable_0__p_rV*(), EXTENSIBLE;
BEGIN
        KeyPressesAI__u_setOn_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_enable_0__p_rV;
PROCEDURE (VAR this: KeyPressesAIDesc) m_setOn_1__pZ_rV*(l_on: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_on := l_on;
END m_setOn_1__pZ_rV;
PROCEDURE (VAR this: KeyPressesAIDesc) m_isOn_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_on;
    RETURN FALSE;
END m_isOn_0__p_rZ;

