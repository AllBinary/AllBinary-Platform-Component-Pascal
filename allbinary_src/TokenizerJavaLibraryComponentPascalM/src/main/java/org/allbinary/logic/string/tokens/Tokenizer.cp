(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.string.tokens*)

(*jclass Tokenizer extends Object*)
TYPE
  Tokenizer* = POINTER TO TokenizerDesc;
  TokenizerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_sep*: Object;
    f_endSep*: Object;
  END;
VAR
  Tokenizer__sinit: BOOLEAN;
PROCEDURE Tokenizer__clinit*();
BEGIN
    IF Tokenizer__sinit THEN RETURN END;
    Tokenizer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Tokenizer__clinit;
PROCEDURE Tokenizer__initFields*(this: Tokenizer);
BEGIN
    this.f_endSep := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END Tokenizer__initFields;
PROCEDURE Tokenizer__init_1__pT*(this: Tokenizer; l_sep: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Tokenizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF (jm_compareTo_2__hTT__cTsUtil(TsUtil__s_getInstance_0__h(), l_sep, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) = 0) THEN
            jr_throw(Exception__new_1__hT(jr_str("Sep provided is not valid")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_sep := l_sep;
END Tokenizer__init_1__pT;
PROCEDURE Tokenizer__new_1__pT*(l_sep: Object): Object;
  VAR this: Tokenizer;
BEGIN
    Tokenizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Tokenizer__init_1__pT(this, l_sep);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Tokenizer__new_1__pT;
PROCEDURE (VAR this: TokenizerDesc) m_setSep_1__pT_rV*(l_sep: Object), EXTENSIBLE;
BEGIN
        this.f_sep := l_sep;
END m_setSep_1__pT_rV;
PROCEDURE (VAR this: TokenizerDesc) m_setEndSep_1__pT_rV*(l_endSep: Object), EXTENSIBLE;
BEGIN
        this.f_endSep := l_endSep;
END m_setEndSep_1__pT_rV;
PROCEDURE (VAR this: TokenizerDesc) m_getInsideSep_1__pT_rO*(l_string: Object): Object, EXTENSIBLE;
  VAR
    l_tokenList: Object;
    l_index: INTEGER;
    l_size: INTEGER;
    l_end: INTEGER;
BEGIN
        l_tokenList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        l_size := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN NIL END;
        LOOP
            IF ~((l_index < l_size)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := jm_indexOf_2__hTI__cString(l_string, this.f_sep, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index # (-1)) THEN
                l_end := jm_indexOf_2__hTI__cString(l_string, this.f_endSep, (l_index + jm_length_0__h__cString(this.f_sep)));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_end # (-1)) THEN
                    jm_add_1__hT__cBasicArrayList(l_tokenList, jm_substring_2__hII__cString(l_string, (l_index + jm_length_0__h__cString(this.f_sep)), (l_end - ((jm_length_0__h__cString(this.f_endSep) - 1)))));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_index := (l_end + jm_length_0__h__cString(this.f_endSep));
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_tokenList;
    RETURN NIL;
END m_getInsideSep_1__pT_rO;
PROCEDURE (VAR this: TokenizerDesc) m_getTokensFromString_2__pTO_rO*(l_string: Object; l_tokenVector: Object): Object, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_end: INTEGER;
BEGIN
        l_index := 0;
        l_end := 0;
        LOOP
            IF ~((l_index < jm_length_0__h__cString(l_string))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_end := jm_indexOf_2__hTI__cString(l_string, this.f_sep, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_end # (-1)) THEN
                jm_add_1__hT__cBasicArrayList(l_tokenVector, jm_substring_2__hII__cString(l_string, l_index, l_end));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := (l_end + jm_length_0__h__cString(this.f_sep));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jm_add_1__hT__cBasicArrayList(l_tokenVector, jm_substring_2__hII__cString(l_string, l_index, jm_length_0__h__cString(l_string)));
                IF jr_exc # NIL THEN RETURN NIL END;
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_tokenVector;
    RETURN NIL;
END m_getTokensFromString_2__pTO_rO;
PROCEDURE (VAR this: TokenizerDesc) m_getTokens_1__pO_rO*(l_stringVector: Object): Object, EXTENSIBLE;
  VAR
    l_tokenHashtable: Object;
    l_string: Object;
    l_end: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_tokenHashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_string := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_end := 0;
        l_size := jm_size_0__h__cBasicArrayList(l_stringVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_string := jcast_String(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_stringVector), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_end := jm_indexOf_1__hT__cString(l_string, this.f_sep);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_end >= 0) THEN
                jm_put_2__hTT__cABHashtable(l_tokenHashtable, jm_substring_2__hII__cString(l_string, 0, l_end), jm_substring_2__hII__cString(l_string, (l_end + 1), jm_length_0__h__cString(l_string)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_tokenHashtable;
    RETURN NIL;
END m_getTokens_1__pO_rO;

