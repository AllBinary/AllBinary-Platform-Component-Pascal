(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass GameInput extends Object*)
TYPE
  GameInput* = POINTER TO GameInputDesc;
  GameInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_gameKeyEventList*: Object;
    f_removalGameKeyEventList*: Object;
    f_isRemoveDuplicateKeyPresses*: BOOLEAN;
  END;
VAR
  GameInput__sinit: BOOLEAN;
PROCEDURE GameInput__clinit*();
BEGIN
    IF GameInput__sinit THEN RETURN END;
    GameInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInput__clinit;
PROCEDURE GameInput__initFields*(this: GameInput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameInput__initFields;
PROCEDURE GameInput__init_2__pOO*(this: GameInput; l_gameKeyEventList: Object; l_removalGameKeyEventList: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameKeyEventList := l_gameKeyEventList;
        this.f_removalGameKeyEventList := l_removalGameKeyEventList;
        this.f_isRemoveDuplicateKeyPresses := jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_REMOVE_DUPLICATE_KEY_PRESSES__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END GameInput__init_2__pOO;
PROCEDURE GameInput__new_2__pOO*(l_gameKeyEventList: Object; l_removalGameKeyEventList: Object): Object;
  VAR this: GameInput;
BEGIN
    GameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInput__init_2__pOO(this, l_gameKeyEventList, l_removalGameKeyEventList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInput__new_2__pOO;
PROCEDURE (VAR this: GameInputDesc) m_add_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        IF (this.f_isRemoveDuplicateKeyPresses & jm_contains_1__hO__cBasicArrayList(this.f_gameKeyEventList, l_gameKeyEvent)) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_gameKeyEvent # NIL) THEN
            jm_add_1__hO__cBasicArrayList(this.f_gameKeyEventList, l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Danger Passed Null GameKeyEvent"), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: GameInputDesc) m_addForRemoval_1__pO_rV*(l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_removalGameKeyEventList, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_addForRemoval_1__pO_rV;
PROCEDURE (VAR this: GameInputDesc) m_isForRemoval_1__pO_rZ*(l_gameKeyEvent: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_removalGameKeyEventList, l_gameKeyEvent);
    RETURN FALSE;
END m_isForRemoval_1__pO_rZ;
PROCEDURE (VAR this: GameInputDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_gameKeyEventList);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: GameInputDesc) m_removeNonAIInputGameKeyEvents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_list: Object;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
BEGIN
        l_list := this.f_gameKeyEventList;
        
        l_index := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_gameKeyEvent := jcast_GameKeyEvent(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getSourceId_0__h__cGameKeyEvent(l_gameKeyEvent) # 1) THEN
                jm_removeAt_1__hI__cBasicArrayList(l_list, l_index);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeNonAIInputGameKeyEvents_0__p_rV;
PROCEDURE (VAR this: GameInputDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_removeList: Object;
    l_list: Object;
    l_size: INTEGER;
    l_anyType: Object;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_removeList := this.f_removalGameKeyEventList;
        l_list := this.f_gameKeyEventList;
        l_size := jm_size_0__h__cBasicArrayList(l_removeList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_removeList), l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index2) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
                IF (jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index2) = l_anyType) THEN
                    jm_removeAt_1__hI__cBasicArrayList(l_list, l_index2);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(l_removeList);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: GameInputDesc) m_getRemovalGameKeyEventList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_removalGameKeyEventList;
    RETURN NIL;
END m_getRemovalGameKeyEventList_0__p_rO;
PROCEDURE (VAR this: GameInputDesc) m_getGameKeyEventList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameKeyEventList;
    RETURN NIL;
END m_getGameKeyEventList_0__p_rO;

