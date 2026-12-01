(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass NumberOnOwnGroupSequenceAIFactory extends Object*)
TYPE
  NumberOnOwnGroupSequenceAIFactory* = POINTER TO NumberOnOwnGroupSequenceAIFactoryDesc;
  NumberOnOwnGroupSequenceAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  NumberOnOwnGroupSequenceAIFactory__sinit: BOOLEAN;
PROCEDURE NumberOnOwnGroupSequenceAIFactory__clinit*();
BEGIN
    IF NumberOnOwnGroupSequenceAIFactory__sinit THEN RETURN END;
    NumberOnOwnGroupSequenceAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NumberOnOwnGroupSequenceAIFactory__clinit;
PROCEDURE NumberOnOwnGroupSequenceAIFactory__initFields*(this: NumberOnOwnGroupSequenceAIFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NumberOnOwnGroupSequenceAIFactory__initFields;
PROCEDURE NumberOnOwnGroupSequenceAIFactory__init_0__p*(this: NumberOnOwnGroupSequenceAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NumberOnOwnGroupSequenceAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NumberOnOwnGroupSequenceAIFactory__init_0__p;
PROCEDURE NumberOnOwnGroupSequenceAIFactory__new_0__p*(): Object;
  VAR this: NumberOnOwnGroupSequenceAIFactory;
BEGIN
    NumberOnOwnGroupSequenceAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NumberOnOwnGroupSequenceAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NumberOnOwnGroupSequenceAIFactory__new_0__p;
PROCEDURE (VAR this: NumberOnOwnGroupSequenceAIFactoryDesc) m_getInstance_4__pOAOOO_rO*(l_hashtable: Object; l_artificialIntelligenceInterface: JObjArray; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
  VAR
    l_integerArray: JObjArray;
    l_list: Object;
    l_integerCanBeNull: Object;
    l_index: INTEGER;
    l_stringBuffer: Object;
    l_commonStrings: Object;
    l_numberOnSameTeam: JObjArray;
BEGIN
        l_integerArray := jgetf_NUMBER_ON_SAME_TEAM_SEQUENCE__cNumberInSameGroupSequence(NumberInSameGroupSequence__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        LOOP
            IF ~((l_index < jr_alen(l_integerArray))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_integerCanBeNull := jm_get_1__hO__cABHashtable(l_hashtable, l_integerArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_integerCanBeNull = NIL) THEN
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_list, l_integerCanBeNull);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Total AI Properties: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" == Total AI: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jr_alen(l_artificialIntelligenceInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" + 1"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jr_alen(l_artificialIntelligenceInterface) - 1) > jm_size_0__h__cBasicArrayList(l_list)) THEN
            jr_throw(Exception__new_1__hT(jr_str("Not enough AI properties.")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((jr_alen(l_artificialIntelligenceInterface) - 1) < jm_size_0__h__cBasicArrayList(l_list)) THEN
            jr_throw(Exception__new_1__hT(jr_str("Too Many AI properties.")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_numberOnSameTeam := jr_newObjArray(jm_size_0__h__cBasicArrayList(l_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_numberOnSameTeam)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_numberOnSameTeam.a[l_index] := jcast_Integer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NumberOnOwnGroupSequenceAI__new_4__hAOAOOO(l_numberOnSameTeam, l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_4__pOAOOO_rO;

