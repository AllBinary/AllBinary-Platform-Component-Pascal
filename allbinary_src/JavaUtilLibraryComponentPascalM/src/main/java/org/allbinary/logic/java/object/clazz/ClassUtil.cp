(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.anyType.clazz*)

(*jclass ClassUtil extends Object*)
TYPE
  ClassUtil* = POINTER TO ClassUtilDesc;
  ClassUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ClassUtil__sinit: BOOLEAN;
PROCEDURE ClassUtil__clinit*();
BEGIN
    IF ClassUtil__sinit THEN RETURN END;
    ClassUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ClassUtil__clinit;
PROCEDURE ClassUtil__initFields*(this: ClassUtil);
BEGIN
END ClassUtil__initFields;
PROCEDURE ClassUtil__init_0__p*(this: ClassUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ClassUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ClassUtil__init_0__p;
PROCEDURE ClassUtil__new_0__p*(): Object;
  VAR this: ClassUtil;
BEGIN
    ClassUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ClassUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ClassUtil__new_0__p;
PROCEDURE ClassUtil__s_viewAll_2__pOT*(l_anyType: Object; l_lineBreak: Object): Object;
BEGIN
    ClassUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_anyType # NIL) THEN
            RETURN ClassUtil__s_viewAll_2__hOT(jr_classOf(l_anyType), l_lineBreak);
        ELSE
            RETURN jr_str("Object Null");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END ClassUtil__s_viewAll_2__pOT;
PROCEDURE ClassUtil__s_viewAll_2__pOT*(l_myClass: Object; l_lineBreak: Object): Object;
  VAR
    l_stringBuffer: Object;
    l_classes: JObjArray;
    l_index: INTEGER;
BEGIN
    ClassUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_myClass # NIL) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_classes := jm_getClasses_0__h__cClass(l_myClass);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Class: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cClass(l_myClass));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" uses "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jr_alen(l_classes));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" other classes"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Classes: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_classes)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Class: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(l_classes.a[l_index]));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, InterfaceUtil__s_viewAll_2__hOT(l_myClass, l_lineBreak));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, ConstructorUtil__s_viewAll_2__hOT(l_myClass, l_lineBreak));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_lineBreak);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, MethodUtil__s_viewAll_2__hOT(l_myClass, l_lineBreak));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
        ELSE
            RETURN jr_str("Class Null");
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END ClassUtil__s_viewAll_2__pOT;

