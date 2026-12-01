(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.string*)

(*jclass StringValidationJSEUtil extends Object*)
TYPE
  StringValidationJSEUtil* = POINTER TO StringValidationJSEUtilDesc;
  StringValidationJSEUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StringValidationJSEUtil__sinit: BOOLEAN;
PROCEDURE StringValidationJSEUtil__clinit*();
BEGIN
    IF StringValidationJSEUtil__sinit THEN RETURN END;
    StringValidationJSEUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StringValidationJSEUtil__clinit;
PROCEDURE StringValidationJSEUtil__initFields*(this: StringValidationJSEUtil);
BEGIN
END StringValidationJSEUtil__initFields;
PROCEDURE StringValidationJSEUtil__init_0__p*(this: StringValidationJSEUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StringValidationJSEUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StringValidationJSEUtil__init_0__p;
PROCEDURE StringValidationJSEUtil__new_0__p*(): Object;
  VAR this: StringValidationJSEUtil;
BEGIN
    StringValidationJSEUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StringValidationJSEUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StringValidationJSEUtil__new_0__p;
PROCEDURE StringValidationJSEUtil__s_isBlank_1__pT*(l_string: Object): BOOLEAN;
  VAR
    l_len: INTEGER;
    l_c: INTEGER;
    l_i: INTEGER;
BEGIN
    StringValidationJSEUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        l_len := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_i := 0;
        WHILE (l_i < l_len) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_c := jm_charAt_1__hI__cString(l_string, l_i);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (Character__s_isWhitespace_1__hC(l_c) = FALSE) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END StringValidationJSEUtil__s_isBlank_1__pT;

