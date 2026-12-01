(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.bool*)

(*jclass BooleanUtil extends Object*)
TYPE
  BooleanUtil* = POINTER TO BooleanUtilDesc;
  BooleanUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_tsUtil*: Object;
  END;
VAR
  BooleanUtil__sinit: BOOLEAN;
  BooleanUtil__sv_instance*: Object;
PROCEDURE BooleanUtil__sget_instance*(): Object; BEGIN BooleanUtil__clinit(); RETURN BooleanUtil__sv_instance END BooleanUtil__sget_instance;
PROCEDURE BooleanUtil__sset_instance*(v: Object): Object; BEGIN BooleanUtil__clinit(); BooleanUtil__sv_instance := v; RETURN v END BooleanUtil__sset_instance;
PROCEDURE BooleanUtil__clinit*();
BEGIN
    IF BooleanUtil__sinit THEN RETURN END;
    BooleanUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BooleanUtil__sv_instance := BooleanUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BooleanUtil__clinit;
PROCEDURE BooleanUtil__initFields*(this: BooleanUtil);
BEGIN
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BooleanUtil__initFields;
PROCEDURE BooleanUtil__s_getInstance_0__p*(): Object;
BEGIN
    BooleanUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BooleanUtil__sget_instance();
    RETURN NIL;
END BooleanUtil__s_getInstance_0__p;
PROCEDURE BooleanUtil__init_0__p*(this: BooleanUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BooleanUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BooleanUtil__init_0__p;
PROCEDURE BooleanUtil__new_0__p*(): Object;
  VAR this: BooleanUtil;
BEGIN
    BooleanUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BooleanUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BooleanUtil__new_0__p;
PROCEDURE (VAR this: BooleanUtilDesc) m_getFromString_1__pT_rZ*(l_booleanString: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_booleanFactory: Object;
    l_booleanStringLowerCase: Object;
BEGIN
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_booleanFactory := BooleanFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_booleanString) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_booleanStringLowerCase := jm_toLowerCase_0__h__cString(l_booleanString);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_booleanStringLowerCase, jgetf_TRUE_STRING__cBooleanFactory(l_booleanFactory)) = 0) THEN
            RETURN TRUE;
        ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_booleanStringLowerCase, jgetf_FALSE_STRING__cBooleanFactory(l_booleanFactory)) = 0) THEN
            RETURN FALSE;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Invalid booleanString - Must be true or false")));
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_getFromString_1__pT_rZ;
PROCEDURE (VAR this: BooleanUtilDesc) m_isStringBoolean_1__pT_rZ*(l_booleanString: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_booleanFactory: Object;
    l_booleanStringLowerCase: Object;
BEGIN
        l_booleanFactory := BooleanFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_booleanStringLowerCase := jm_toLowerCase_0__h__cString(l_booleanString);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((jm_compareTo_1__hT__cString(l_booleanStringLowerCase, jgetf_TRUE_STRING__cBooleanFactory(l_booleanFactory)) = 0) OR (jm_compareTo_1__hT__cString(l_booleanStringLowerCase, jgetf_FALSE_STRING__cBooleanFactory(l_booleanFactory)) = 0)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isStringBoolean_1__pT_rZ;
PROCEDURE (VAR this: BooleanUtilDesc) m_toStringFromBooleanArray_1__pAZ_rT*(l_booleanArray: JBoolArray): Object, EXTENSIBLE;
  VAR
    l_stringMaker: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_booleanArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringMaker, l_booleanArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringMaker);
    RETURN NIL;
END m_toStringFromBooleanArray_1__pAZ_rT;

