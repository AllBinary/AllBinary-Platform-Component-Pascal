(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data*)

(*jclass CamelCaseUtil extends Object*)
TYPE
  CamelCaseUtil* = POINTER TO CamelCaseUtilDesc;
  CamelCaseUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonSeps*: Object;
  END;
VAR
  CamelCaseUtil__sinit: BOOLEAN;
  CamelCaseUtil__sv_instance*: Object;
PROCEDURE CamelCaseUtil__sget_instance*(): Object; BEGIN CamelCaseUtil__clinit(); RETURN CamelCaseUtil__sv_instance END CamelCaseUtil__sget_instance;
PROCEDURE CamelCaseUtil__sset_instance*(v: Object): Object; BEGIN CamelCaseUtil__clinit(); CamelCaseUtil__sv_instance := v; RETURN v END CamelCaseUtil__sset_instance;
PROCEDURE CamelCaseUtil__clinit*();
BEGIN
    IF CamelCaseUtil__sinit THEN RETURN END;
    CamelCaseUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CamelCaseUtil__sv_instance := CamelCaseUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CamelCaseUtil__clinit;
PROCEDURE CamelCaseUtil__initFields*(this: CamelCaseUtil);
BEGIN
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CamelCaseUtil__initFields;
PROCEDURE CamelCaseUtil__init_0__p*(this: CamelCaseUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CamelCaseUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CamelCaseUtil__init_0__p;
PROCEDURE CamelCaseUtil__new_0__p*(): Object;
  VAR this: CamelCaseUtil;
BEGIN
    CamelCaseUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CamelCaseUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CamelCaseUtil__new_0__p;
PROCEDURE CamelCaseUtil__s_getInstance_0__p*(): Object;
BEGIN
    CamelCaseUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CamelCaseUtil__sget_instance();
    RETURN NIL;
END CamelCaseUtil__s_getInstance_0__p;
PROCEDURE (VAR this: CamelCaseUtilDesc) m_getAsCamelCase_2__pTO_rT*(l_string: Object; l_stringBuilder: Object): Object, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_list: Object;
    l_tokenizer: Object;
    l_size: INTEGER;
    l_word: Object;
    l_i: INTEGER;
  PROCEDURE jif_N68510(): Object;
  BEGIN
    IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_word) THEN RETURN l_word ELSE RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendchar_1__hC__cStringMaker(StringMaker__new_0__h(), Character__s_toUpperCase_1__hC(jm_charAt_1__hI__cString(l_word, 0))), jm_toLowerCase_0__h__cString(jm_substring_1__hI__cString(l_word, 1)))) END;
  END jif_N68510;
BEGIN
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_delete_2__hII__cStringMaker(l_stringBuilder, 0, jm_length_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_tokenizer := Tokenizer__new_1__hT(jgetf_UNDERSCORE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_getTokensFromString_2__hTO__cTokenizer(l_tokenizer, l_string, l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_word := jcast_String(jm_get_1__hI__cBasicArrayList(l_list, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_word := jif_N68510();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuilder, l_word);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuilder);
    RETURN NIL;
END m_getAsCamelCase_2__pTO_rT;

