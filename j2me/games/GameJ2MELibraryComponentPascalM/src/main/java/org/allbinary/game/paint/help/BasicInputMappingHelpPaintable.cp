(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint.help*)

(*jclass BasicInputMappingHelpPaintable extends HelpPaintable*)
TYPE
  BasicInputMappingHelpPaintable* = POINTER TO BasicInputMappingHelpPaintableDesc;
  BasicInputMappingHelpPaintableDesc* = EXTENSIBLE RECORD (HelpPaintableDesc)
    f_gameInputMappingArray*: JObjArray;
    f_NONE*: Object;
  END;
VAR
  BasicInputMappingHelpPaintable__sinit: BOOLEAN;
PROCEDURE BasicInputMappingHelpPaintable__clinit*();
BEGIN
    IF BasicInputMappingHelpPaintable__sinit THEN RETURN END;
    BasicInputMappingHelpPaintable__sinit := TRUE;
    HelpPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicInputMappingHelpPaintable__clinit;
PROCEDURE BasicInputMappingHelpPaintable__initFields*(this: BasicInputMappingHelpPaintable);
BEGIN
    this.f_NONE := jgetf_NONE__cGameKeyFactory(GameKeyFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END BasicInputMappingHelpPaintable__initFields;
PROCEDURE BasicInputMappingHelpPaintable__init_2__pAOO*(this: BasicInputMappingHelpPaintable; l_gameInputMappingArray: JObjArray; l_basicColor: Object);
BEGIN
        HelpPaintable__init_3__hTOO(this, jr_str("Help Screen"), jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        BasicInputMappingHelpPaintable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameInputMappingArray := l_gameInputMappingArray;
        BasicInputMappingHelpPaintable__u_update_2__hOO(this, this.f_NONE, this.f_NONE);
        IF jr_exc # NIL THEN RETURN END;
END BasicInputMappingHelpPaintable__init_2__pAOO;
PROCEDURE BasicInputMappingHelpPaintable__new_2__pAOO*(l_gameInputMappingArray: JObjArray; l_basicColor: Object): Object;
  VAR this: BasicInputMappingHelpPaintable;
BEGIN
    BasicInputMappingHelpPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicInputMappingHelpPaintable__init_2__pAOO(this, l_gameInputMappingArray, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicInputMappingHelpPaintable__new_2__pAOO;
PROCEDURE (VAR this: BasicInputMappingHelpPaintableDesc) m_update_2__pOO_rV*(l_selectedGameKey: Object; l_selectedInput: Object), EXTENSIBLE;
  VAR
    l_gameKeyMapping: Object;
    l_EQUAL: Object;
    l_stringMaker: Object;
    l_size: INTEGER;
    l_keyInfo: JObjArray;
    l_gameInputMapping: Object;
    l_gameKey: Object;
    l_list: Object;
    l_index: INTEGER;
BEGIN
        l_gameKeyMapping := jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_EQUAL := jr_str(" = ");
        IF jr_exc # NIL THEN RETURN END;
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_gameInputMappingArray);
        IF jr_exc # NIL THEN RETURN END;
        l_keyInfo := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_gameInputMapping := this.f_gameInputMappingArray.a[l_index];
            l_gameKey := jm_getGameKey_0__h__cGameInputMapping(l_gameInputMapping);
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getMappedInput_1__hO__cInputToGameKeyMapping(jm_getInputMapping_0__h__cPersistentInputMapping(l_gameKeyMapping), l_gameKey);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
            IF jr_exc # NIL THEN RETURN END;
            l_keyInfo.a[l_index] := jm_toString_0__h__cStringMaker(jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_getName_0__h__cGameInputMapping(l_gameInputMapping)), l_EQUAL), BasicInputMappingHelpPaintable__u_get_1__hO(this.jself, l_list)));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BasicInputMappingHelpPaintable__super_setInputInfoP_1__hAT(this.jself, l_keyInfo);
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pOO_rV;
PROCEDURE (VAR this: BasicInputMappingHelpPaintableDesc) m_get_1__pO_rT*(l_keyList: Object): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_stringBuffer: Object;
    l_AND: Object;
    l_key: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_AND := jr_str("and ");
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_size := jm_size_0__h__cBasicArrayList(l_keyList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_Input(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_keyList), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cInput(l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((l_index + 1) < jm_size_0__h__cBasicArrayList(l_keyList)) THEN
                IF (jm_size_0__h__cBasicArrayList(l_keyList) = 2) THEN
                    jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps)), l_AND);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    IF ((l_index + 2) = jm_size_0__h__cBasicArrayList(l_keyList)) THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
                        IF jr_exc # NIL THEN RETURN NIL END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, l_AND);
                        IF jr_exc # NIL THEN RETURN NIL END;
                    ELSE
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_get_1__pO_rT;

