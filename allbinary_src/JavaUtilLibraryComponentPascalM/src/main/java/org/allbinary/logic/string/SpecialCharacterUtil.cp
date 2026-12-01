(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.string*)

(*jclass SpecialCharacterUtil extends Object*)
TYPE
  SpecialCharacterUtil* = POINTER TO SpecialCharacterUtilDesc;
  SpecialCharacterUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SpecialCharacterUtil__sinit: BOOLEAN;
PROCEDURE SpecialCharacterUtil__clinit*();
BEGIN
    IF SpecialCharacterUtil__sinit THEN RETURN END;
    SpecialCharacterUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialCharacterUtil__clinit;
PROCEDURE SpecialCharacterUtil__initFields*(this: SpecialCharacterUtil);
BEGIN
END SpecialCharacterUtil__initFields;
PROCEDURE SpecialCharacterUtil__init_0__p*(this: SpecialCharacterUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpecialCharacterUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SpecialCharacterUtil__init_0__p;
PROCEDURE SpecialCharacterUtil__new_0__p*(): Object;
  VAR this: SpecialCharacterUtil;
BEGIN
    SpecialCharacterUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialCharacterUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialCharacterUtil__new_0__p;
PROCEDURE SpecialCharacterUtil__s_getHashMap_0__p*(): Object;
  VAR
    l_commonSeps: Object;
    l_commonPhoneStrings: Object;
    l_stringUtil: Object;
    l_hashMap: Object;
BEGIN
    SpecialCharacterUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonPhoneStrings := CommonPhoneStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("!"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("@"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_POUND__cCommonPhoneStrings(l_commonPhoneStrings), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("$"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("%"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("^"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_AMPERSAND__cCommonSeps(l_commonSeps), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_STAR__cCommonPhoneStrings(l_commonPhoneStrings), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_PARENTHESIS_OPEN__cCommonSeps(l_commonSeps), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_PARENTHESIS_CLOSE__cCommonSeps(l_commonSeps), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_DASH__cCommonSeps(l_commonSeps), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_UNDERSCORE__cCommonSeps(l_commonSeps), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_PLUS__cMathData(MathData__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_EQUALS__cCommonSeps(l_commonSeps), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_strx("\\"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("|"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str(","), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("<"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str(">"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("?"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("~"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jr_str("`"), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END SpecialCharacterUtil__s_getHashMap_0__p;

