(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.string*)

(*jclass StringValidationUtil extends Object*)
TYPE
  StringValidationUtil* = POINTER TO StringValidationUtilDesc;
  StringValidationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_stringUtil*: Object;
    f_tsUtil*: Object;
  END;
VAR
  StringValidationUtil__sinit: BOOLEAN;
  StringValidationUtil__sv_instance*: Object;
PROCEDURE StringValidationUtil__sget_instance*(): Object; BEGIN StringValidationUtil__clinit(); RETURN StringValidationUtil__sv_instance END StringValidationUtil__sget_instance;
PROCEDURE StringValidationUtil__sset_instance*(v: Object): Object; BEGIN StringValidationUtil__clinit(); StringValidationUtil__sv_instance := v; RETURN v END StringValidationUtil__sset_instance;
PROCEDURE StringValidationUtil__clinit*();
BEGIN
    IF StringValidationUtil__sinit THEN RETURN END;
    StringValidationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StringValidationUtil__sv_instance := StringValidationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StringValidationUtil__clinit;
PROCEDURE StringValidationUtil__initFields*(this: StringValidationUtil);
BEGIN
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StringValidationUtil__initFields;
PROCEDURE StringValidationUtil__s_getInstance_0__p*(): Object;
BEGIN
    StringValidationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StringValidationUtil__sget_instance();
    RETURN NIL;
END StringValidationUtil__s_getInstance_0__p;
PROCEDURE StringValidationUtil__init_0__p*(this: StringValidationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StringValidationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StringValidationUtil__init_0__p;
PROCEDURE StringValidationUtil__new_0__p*(): Object;
  VAR this: StringValidationUtil;
BEGIN
    StringValidationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StringValidationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StringValidationUtil__new_0__p;
PROCEDURE (VAR this: StringValidationUtilDesc) m_containsSpaces_1__pT_rZ*(l_value: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_indexOf_1__hC__cString(l_value, 32) >= 0) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_containsSpaces_1__pT_rZ;
PROCEDURE (VAR this: StringValidationUtilDesc) m_isNumber_1__pT_rZ*(l_value: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_numberOfDecimalPoints: INTEGER;
    l_digit: INTEGER;
    l_index: INTEGER;
BEGIN
        l_numberOfDecimalPoints := 0;
        l_index := 0;
        WHILE (l_index < jm_length_0__h__cString(l_value)) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_digit := jm_charAt_1__hI__cString(l_value, l_index);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((~StringValidationUtil__u_isNumberFromChar_1__hC(this.jself, l_digit)) & (l_digit # 46)) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_digit = 46) THEN
                l_numberOfDecimalPoints := l_numberOfDecimalPoints + 1;
                IF (l_numberOfDecimalPoints > 1) THEN
                    RETURN FALSE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isNumber_1__pT_rZ;
PROCEDURE (VAR this: StringValidationUtilDesc) m_isNumberFromChar_1__pC_rZ*(l_digit: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((((((((((l_digit # 48) & (l_digit # 49)) & (l_digit # 50)) & (l_digit # 51)) & (l_digit # 52)) & (l_digit # 53)) & (l_digit # 54)) & (l_digit # 55)) & (l_digit # 56)) & (l_digit # 57)) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isNumberFromChar_1__pC_rZ;
PROCEDURE (VAR this: StringValidationUtilDesc) m_isValidRequired_3__pTII_rZ*(l_value: Object; l_min: INTEGER; l_max: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((jm_length_0__h__cString(l_value) < l_min) OR (jm_length_0__h__cString(l_value) > l_max)) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isValidRequired_3__pTII_rZ;
PROCEDURE (VAR this: StringValidationUtilDesc) m_isValidRequiredNumber_3__pTII_rZ*(l_value: Object; l_min: INTEGER; l_max: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((StringValidationUtil__u_isEmpty_1__hT(this.jself, l_value) OR (jm_length_0__h__cString(l_value) < l_min)) OR (jm_length_0__h__cString(l_value) > l_max)) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~StringValidationUtil__u_isNumber_1__hT(this.jself, l_value)) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isValidRequiredNumber_3__pTII_rZ;
PROCEDURE (VAR this: StringValidationUtilDesc) m_isValidNotRequired_3__pTII_rZ*(l_value: Object; l_min: INTEGER; l_max: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_length_0__h__cString(l_value) > 0) THEN
            IF ((jm_length_0__h__cString(l_value) < l_min) OR (jm_length_0__h__cString(l_value) > l_max)) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isValidNotRequired_3__pTII_rZ;
PROCEDURE (VAR this: StringValidationUtilDesc) m_isValidNotRequiredNumber_3__pTII_rZ*(l_value: Object; l_min: INTEGER; l_max: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_length_0__h__cString(l_value) > 0) THEN
            IF (((jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_value, jgetf_NULL_STRING__cStringUtil(this.f_stringUtil)) = 0) OR (jm_length_0__h__cString(l_value) < l_min)) OR (jm_length_0__h__cString(l_value) > l_max)) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~StringValidationUtil__u_isNumber_1__hT(this.jself, l_value)) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isValidNotRequiredNumber_3__pTII_rZ;
PROCEDURE (VAR this: StringValidationUtilDesc) m_isEmpty_1__pT_rZ*(l_string: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_string, jgetf_NULL_STRING__cStringUtil(this.f_stringUtil)) # 0) & (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_string, jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil)) # 0)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isEmpty_1__pT_rZ;

