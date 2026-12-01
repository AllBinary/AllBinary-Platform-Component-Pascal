(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass BasicArrayListUtil extends Object*)
TYPE
  BasicArrayListUtil* = POINTER TO BasicArrayListUtilDesc;
  BasicArrayListUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NULL_ARRAY_OF_ARRAY*: JObjArray;
    f_myRandomFactory*: Object;
    f_immutableInstance*: Object;
  END;
VAR
  BasicArrayListUtil__sinit: BOOLEAN;
  BasicArrayListUtil__sv_instance*: Object;
PROCEDURE BasicArrayListUtil__sget_instance*(): Object; BEGIN BasicArrayListUtil__clinit(); RETURN BasicArrayListUtil__sv_instance END BasicArrayListUtil__sget_instance;
PROCEDURE BasicArrayListUtil__sset_instance*(v: Object): Object; BEGIN BasicArrayListUtil__clinit(); BasicArrayListUtil__sv_instance := v; RETURN v END BasicArrayListUtil__sset_instance;
PROCEDURE BasicArrayListUtil__clinit*();
BEGIN
    IF BasicArrayListUtil__sinit THEN RETURN END;
    BasicArrayListUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicArrayListUtil__sv_instance := BasicArrayListUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListUtil__clinit;
PROCEDURE BasicArrayListUtil__initFields*(this: BasicArrayListUtil);
BEGIN
    this.f_NULL_ARRAY_OF_ARRAY := jr_newObjArray2(0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myRandomFactory := MyRandomFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_immutableInstance := ImmutableBasicArrayList__new_2__hTI(jr_str("Immutable"), 0);
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListUtil__initFields;
PROCEDURE BasicArrayListUtil__init_0__p*(this: BasicArrayListUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicArrayListUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListUtil__init_0__p;
PROCEDURE BasicArrayListUtil__new_0__p*(): Object;
  VAR this: BasicArrayListUtil;
BEGIN
    BasicArrayListUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicArrayListUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicArrayListUtil__new_0__p;
PROCEDURE BasicArrayListUtil__s_getInstance_0__p*(): Object;
BEGIN
    BasicArrayListUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicArrayListUtil__sget_instance();
    RETURN NIL;
END BasicArrayListUtil__s_getInstance_0__p;
PROCEDURE (VAR this: BasicArrayListUtilDesc) m_getRandom_1__pO_rO*(l_list: Object): Object, EXTENSIBLE;
  VAR
    l_i_random: INTEGER;
BEGIN
        l_i_random := BasicArrayListUtil__u_getRandomIndex_1__hO(this.jself, l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_i_random);
    RETURN NIL;
END m_getRandom_1__pO_rO;
PROCEDURE (VAR this: BasicArrayListUtilDesc) m_getRandomIndex_1__pO_rI*(l_list: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(this.f_myRandomFactory, jm_size_0__h__cBasicArrayList(l_list));
    RETURN 0;
END m_getRandomIndex_1__pO_rI;
PROCEDURE (VAR this: BasicArrayListUtilDesc) m_reverse_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_lastMinusOneIndex: INTEGER;
    l_temp: Object;
    l_size: INTEGER;
    l_secondSwapIndex: INTEGER;
    l_index: INTEGER;
BEGIN
        l_lastMinusOneIndex := (jm_size_0__h__cBasicArrayList(l_list) - 2);
        IF jr_exc # NIL THEN RETURN END;
        
        l_size := jr_idiv(l_lastMinusOneIndex, 2);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index <= l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_secondSwapIndex := (l_lastMinusOneIndex - l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_temp := jm_removeAt_1__hI__cBasicArrayList(l_list, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_addAt_2__hIO__cBasicArrayList(l_list, l_index, jm_removeAt_1__hI__cBasicArrayList(l_list, l_secondSwapIndex));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAt_2__hIO__cBasicArrayList(l_list, (l_secondSwapIndex + 1), l_temp);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_reverse_1__pO_rV;
PROCEDURE (VAR this: BasicArrayListUtilDesc) m_log_1__pO_rT*(l_list: Object): Object, EXTENSIBLE;
  VAR
    l_S_LABEL: Object;
    l_size: INTEGER;
    l_stringBuffer: Object;
    l_usedList: Object;
    l_index: INTEGER;
BEGIN
        l_S_LABEL := jr_str(" s: ");
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TOTAL_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_usedList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_S_LABEL);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_usedList));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_log_1__pO_rT;
PROCEDURE (VAR this: BasicArrayListUtilDesc) m_getImmutableInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_immutableInstance;
    RETURN NIL;
END m_getImmutableInstance_0__p_rO;
PROCEDURE BasicArrayListUtil__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_commonPhoneStrings: Object;
    l_list: Object;
BEGIN
    BasicArrayListUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_commonPhoneStrings := CommonPhoneStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_ONE__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_TWO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_THREE__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_FOUR__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_FIVE__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_SIX__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_SEVEN__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_EIGHT__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hT__cBasicArrayList(l_list, jgetf_NINE__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_reverse_1__hO__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h(), l_list);
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), jm_toString_0__h__cBasicArrayList(l_list));
        IF jr_exc # NIL THEN RETURN END;
END BasicArrayListUtil__s_main_1__pAT;

