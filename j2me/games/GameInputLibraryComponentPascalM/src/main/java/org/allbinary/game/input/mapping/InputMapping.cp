(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.mapping*)

(*jclass InputMapping extends Object*)
TYPE
  InputMapping* = POINTER TO InputMappingDesc;
  InputMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_hashtable*: Object;
    f_mappedList*: Object;
  END;
VAR
  InputMapping__sinit: BOOLEAN;
PROCEDURE InputMapping__clinit*();
BEGIN
    IF InputMapping__sinit THEN RETURN END;
    InputMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputMapping__clinit;
PROCEDURE InputMapping__initFields*(this: InputMapping);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_mappedList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputMapping__initFields;
PROCEDURE InputMapping__init_0__p*(this: InputMapping);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputMapping__init_0__p;
PROCEDURE InputMapping__new_0__p*(): Object;
  VAR this: InputMapping;
BEGIN
    InputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputMapping__new_0__p;
PROCEDURE (VAR this: InputMappingDesc) m_getTotalMapped_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cABHashtable(this.f_hashtable);
    RETURN 0;
END m_getTotalMapped_0__p_rI;
PROCEDURE (VAR this: InputMappingDesc) m_isDefaultNew_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDefaultNew_0__p_rZ;
PROCEDURE (VAR this: InputMappingDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InputToGameKeyMapping__s_getNullInstance_0__h();
    RETURN NIL;
END m_getDefault_0__p_rO;
PROCEDURE (VAR this: InputMappingDesc) m_removeAll_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cABHashtable(this.f_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_mappedList);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAll_0__p_rV;
PROCEDURE (VAR this: InputMappingDesc) m_remove_2__pOO_rV*(l_input: Object; l_mappedToInput: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_stringUtil: Object;
    l_list: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, l_input));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" == "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, l_mappedToInput));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("InputMapping::remove"));
        IF jr_exc # NIL THEN RETURN END;
        l_list := InputMapping__u_getMappedInput_1__hO(this.jself, l_input);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(l_list, l_mappedToInput) THEN
            jm_remove_1__hO__cBasicArrayList(l_list, l_mappedToInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(this.f_mappedList, l_mappedToInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Removed: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, l_input));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" == "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, l_mappedToInput));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("InputMapping::remove"));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Not Deleted: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, l_input));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" == "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, l_mappedToInput));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("InputMapping::remove"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_remove_2__pOO_rV;
PROCEDURE (VAR this: InputMappingDesc) m_addMapping_1__pO_rV*(l_inputToGameKeyMapping: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_addMapping_1__pO_rV;
PROCEDURE (VAR this: InputMappingDesc) m_add_2__pOO_rV*(l_input: Object; l_mappedToInput: Object), EXTENSIBLE;
  VAR
    l_list: Object;
BEGIN
        l_list := InputMapping__u_getMappedInput_1__hO(this.jself, l_input);
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_contains_1__hO__cBasicArrayList(l_list, l_mappedToInput)) THEN
            jm_add_1__hO__cBasicArrayList(l_list, l_mappedToInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_mappedList, l_mappedToInput);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pOO_rV;
PROCEDURE (VAR this: InputMappingDesc) m_isMapped_1__pO_rZ*(l_input: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_mappedList, l_input);
    RETURN FALSE;
END m_isMapped_1__pO_rZ;
PROCEDURE (VAR this: InputMappingDesc) m_getMappedInput_1__pO_rO*(l_id: Object): Object, EXTENSIBLE;
  VAR
    l_mappingInputCanBeNullList: Object;
    l_list: Object;
BEGIN
        l_mappingInputCanBeNullList := jm_get_1__hO__cABHashtable(this.f_hashtable, l_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_mappingInputCanBeNullList = NIL) THEN
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cABHashtable(this.f_hashtable, l_id, l_list);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_list;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_BasicArrayList(l_mappingInputCanBeNullList);
    RETURN NIL;
END m_getMappedInput_1__pO_rO;
PROCEDURE (VAR this: InputMappingDesc) m_getHashtable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashtable;
    RETURN NIL;
END m_getHashtable_0__p_rO;

