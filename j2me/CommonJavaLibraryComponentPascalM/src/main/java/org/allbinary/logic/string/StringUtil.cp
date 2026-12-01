(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.string*)

(*jclass StringUtil extends Object*)
TYPE
  StringUtil* = POINTER TO StringUtilDesc;
  StringUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_INIT_STRING*: Object;
    f_NULL_STRING*: Object;
    f_EMPTY_STRING*: Object;
    f_ONE_EMPTY_STRING_ARRAY*: JObjArray;
    f_ONE_EMPTY_STRING_ARRAY_OF_ARRAYS*: JObjArray;
    f_stringArray*: JObjArray;
  END;
VAR
  StringUtil__sinit: BOOLEAN;
  StringUtil__sv_instance*: Object;
PROCEDURE StringUtil__sget_instance*(): Object; BEGIN StringUtil__clinit(); RETURN StringUtil__sv_instance END StringUtil__sget_instance;
PROCEDURE StringUtil__sset_instance*(v: Object): Object; BEGIN StringUtil__clinit(); StringUtil__sv_instance := v; RETURN v END StringUtil__sset_instance;
PROCEDURE StringUtil__clinit*();
BEGIN
    IF StringUtil__sinit THEN RETURN END;
    StringUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StringUtil__sv_instance := StringUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StringUtil__clinit;
PROCEDURE StringUtil__initFields*(this: StringUtil);
BEGIN
    this.f_INIT_STRING := String__new_1__hT(jr_str(""));
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_STRING := jr_str("null");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_STRING := jr_str("");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONE_EMPTY_STRING_ARRAY := jr_putObj(jr_newObjArray(1), 0, this.f_EMPTY_STRING);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONE_EMPTY_STRING_ARRAY_OF_ARRAYS := jr_newObjArray2(0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringArray := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END StringUtil__initFields;
PROCEDURE StringUtil__s_getInstance_0__p*(): Object;
BEGIN
    StringUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StringUtil__sget_instance();
    RETURN NIL;
END StringUtil__s_getInstance_0__p;
PROCEDURE StringUtil__init_0__p*(this: StringUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StringUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StringUtil__init_0__p;
PROCEDURE StringUtil__new_0__p*(): Object;
  VAR this: StringUtil;
BEGIN
    StringUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StringUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StringUtil__new_0__p;
PROCEDURE (VAR this: StringUtilDesc) m_getNonNull_1__pT_rT*(l_string: Object): Object, EXTENSIBLE;
BEGIN
        RETURN l_string;
    RETURN NIL;
END m_getNonNull_1__pT_rT;
PROCEDURE (VAR this: StringUtilDesc) m_getArrayInstance_0__p_rAT*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_stringArray;
    RETURN NIL;
END m_getArrayInstance_0__p_rAT;
PROCEDURE (VAR this: StringUtilDesc) m_count_2__pTC_rI*(l_string: Object; l_aChar: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_count: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_count := 0;
        l_size := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (jm_charAt_1__hI__cString(l_string, l_index) = l_aChar) THEN
                l_count := l_count + 1;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_count;
    RETURN 0;
END m_count_2__pTC_rI;
PROCEDURE (VAR this: StringUtilDesc) m_toString_1__pO_rT*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        IF (l_anyType # NIL) THEN
            RETURN jm_toString_0__h__cObject(l_anyType);
        ELSE
            RETURN this.f_NULL_STRING;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toString_1__pO_rT;

