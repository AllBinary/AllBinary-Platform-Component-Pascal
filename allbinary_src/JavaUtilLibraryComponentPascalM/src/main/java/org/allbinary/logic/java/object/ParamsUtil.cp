(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.anyType*)

(*jclass ParamsUtil extends Object*)
TYPE
  ParamsUtil* = POINTER TO ParamsUtilDesc;
  ParamsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ParamsUtil__sinit: BOOLEAN;
PROCEDURE ParamsUtil__clinit*();
BEGIN
    IF ParamsUtil__sinit THEN RETURN END;
    ParamsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ParamsUtil__clinit;
PROCEDURE ParamsUtil__initFields*(this: ParamsUtil);
BEGIN
END ParamsUtil__initFields;
PROCEDURE ParamsUtil__init_0__p*(this: ParamsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ParamsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ParamsUtil__init_0__p;
PROCEDURE ParamsUtil__new_0__p*(): Object;
  VAR this: ParamsUtil;
BEGIN
    ParamsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ParamsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ParamsUtil__new_0__p;
PROCEDURE ParamsUtil__s_viewParams_1__pAO*(l_params: JObjArray): Object;
  VAR
    l_stringBuffer: Object;
    l_index: INTEGER;
BEGIN
    ParamsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_params # NIL) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_params)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(l_params.a[l_index]));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
        ELSE
            RETURN jr_str("Params Null");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END ParamsUtil__s_viewParams_1__pAO;

