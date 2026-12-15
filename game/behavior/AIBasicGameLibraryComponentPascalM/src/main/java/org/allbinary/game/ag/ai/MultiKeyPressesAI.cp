(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass MultiKeyPressesAI extends KeyPressesAI*)
TYPE
  MultiKeyPressesAI* = POINTER TO MultiKeyPressesAIDesc;
  MultiKeyPressesAIDesc* = EXTENSIBLE RECORD (KeyPressesAIDesc)
    f_toggleTimeHelper*: Object;
    f_gameTickTimeDelayHelper*: Object;
  END;
VAR
  MultiKeyPressesAI__sinit: BOOLEAN;
PROCEDURE MultiKeyPressesAI__clinit*();
BEGIN
    IF MultiKeyPressesAI__sinit THEN RETURN END;
    MultiKeyPressesAI__sinit := TRUE;
    KeyPressesAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultiKeyPressesAI__clinit;
PROCEDURE MultiKeyPressesAI__initFields*(this: MultiKeyPressesAI);
BEGIN
    this.f_toggleTimeHelper := TimeDelayHelper__new_1__hI(600);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MultiKeyPressesAI__initFields;
PROCEDURE MultiKeyPressesAI__init_3__pOOO*(this: MultiKeyPressesAI; l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        KeyPressesAI__init_3__hOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        MultiKeyPressesAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        MultiKeyPressesAI__u_update_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END MultiKeyPressesAI__init_3__pOOO;
PROCEDURE MultiKeyPressesAI__new_3__pOOO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: MultiKeyPressesAI;
BEGIN
    MultiKeyPressesAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultiKeyPressesAI__init_3__pOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultiKeyPressesAI__new_3__pOOO;
PROCEDURE (VAR this: MultiKeyPressesAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: MultiKeyPressesAIDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameInput: Object;
    l_keys: JObjArray;
    l_size: INTEGER;
    l_key: INTEGER;
    l_index: INTEGER;
BEGIN
        l_gameInput := MultiKeyPressesAI__u_getGameInput_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_keys := this.f_keys;
        l_size := jr_alen(l_keys);
        IF jr_exc # NIL THEN RETURN END;
        IF MultiKeyPressesAI__u_isOn_0__h(this.jself) THEN
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jm_intValue_0__h__cInteger(l_keys.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_key # (-1)) THEN
                    jm_add_1__hO__cGameInput(l_gameInput, jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.jself, l_key));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jm_intValue_0__h__cInteger(l_keys.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_key # (-1)) THEN
                    jm_addForRemoval_1__hO__cGameInput(l_gameInput, jm_getInstanceForKey_2__hOI__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.jself, l_key));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: MultiKeyPressesAIDesc) m_toggle_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_toggleTimeHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
            MultiKeyPressesAI__super_toggle_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            MultiKeyPressesAI__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_toggle_0__p_rV;
PROCEDURE (VAR this: MultiKeyPressesAIDesc) m_disable_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_toggleTimeHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
            MultiKeyPressesAI__super_disable_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            MultiKeyPressesAI__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_disable_0__p_rV;
PROCEDURE (VAR this: MultiKeyPressesAIDesc) m_enable_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_toggleTimeHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
            MultiKeyPressesAI__super_enable_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            MultiKeyPressesAI__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_enable_0__p_rV;

