(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.anyType*)

(*jclass MethodUtil extends Object*)
TYPE
  MethodUtil* = POINTER TO MethodUtilDesc;
  MethodUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MethodUtil__sinit: BOOLEAN;
PROCEDURE MethodUtil__clinit*();
BEGIN
    IF MethodUtil__sinit THEN RETURN END;
    MethodUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MethodUtil__clinit;
PROCEDURE MethodUtil__initFields*(this: MethodUtil);
BEGIN
END MethodUtil__initFields;
PROCEDURE MethodUtil__init_0__p*(this: MethodUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MethodUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MethodUtil__init_0__p;
PROCEDURE MethodUtil__new_0__p*(): Object;
  VAR this: MethodUtil;
BEGIN
    MethodUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MethodUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MethodUtil__new_0__p;
PROCEDURE MethodUtil__s_viewAll_2__pOT*(l_myClass: Object; l_lineBreak: Object): Object;
  VAR
    l_stringBuffer: Object;
    l_method: JObjArray;
    l_index: INTEGER;
BEGIN
    MethodUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_method := jm_getMethods_0__h__cClass(l_myClass);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Methods: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_method)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jm_getReturnType_0__h(l_method.a[l_index])));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(l_method.a[l_index]));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("("));
            IF jr_exc # NIL THEN RETURN NIL END;
            ParamsUtil__s_viewParams_1__hU(jm_getParameterTypes_0__h(l_method.a[l_index]));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(")"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END MethodUtil__s_viewAll_2__pOT;

