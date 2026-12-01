(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.anyType*)

(*jclass ConstructorUtil extends Object*)
TYPE
  ConstructorUtil* = POINTER TO ConstructorUtilDesc;
  ConstructorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ConstructorUtil__sinit: BOOLEAN;
PROCEDURE ConstructorUtil__clinit*();
BEGIN
    IF ConstructorUtil__sinit THEN RETURN END;
    ConstructorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ConstructorUtil__clinit;
PROCEDURE ConstructorUtil__initFields*(this: ConstructorUtil);
BEGIN
END ConstructorUtil__initFields;
PROCEDURE ConstructorUtil__init_0__p*(this: ConstructorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ConstructorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ConstructorUtil__init_0__p;
PROCEDURE ConstructorUtil__new_0__p*(): Object;
  VAR this: ConstructorUtil;
BEGIN
    ConstructorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ConstructorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ConstructorUtil__new_0__p;
PROCEDURE ConstructorUtil__s_viewAll_2__pOT*(l_myClass: Object; l_lineBreak: Object): Object;
  VAR
    l_stringBuffer: Object;
    l_constructor: JObjArray;
    l_index: INTEGER;
BEGIN
    ConstructorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_constructor := jm_getConstructors_0__h__cClass(l_myClass);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Constructors: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_constructor)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, ConstructorUtil__s_view_2__hOT(l_constructor.a[l_index], l_lineBreak));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END ConstructorUtil__s_viewAll_2__pOT;
PROCEDURE ConstructorUtil__s_view_2__pOT*(l_constructor: Object; l_lineBreak: Object): Object;
  VAR
    l_commonSeps: Object;
    l_stringBuffer: Object;
    l_classes: JObjArray;
    l_index: INTEGER;
BEGIN
    ConstructorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_constructor # NIL) THEN
            l_commonSeps := CommonSeps__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cConstructor(l_constructor));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_classes := jm_getParameterTypes_0__h__cConstructor(l_constructor);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_classes)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(l_classes.a[l_index]));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLON__cCommonSeps(l_commonSeps));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_index);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
        ELSE
            RETURN jr_str("Constructor Null");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END ConstructorUtil__s_view_2__pOT;

