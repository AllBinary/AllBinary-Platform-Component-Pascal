(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.anyType.clazz.loader*)

(*jclass ClassLoaderUtil extends Object*)
TYPE
  ClassLoaderUtil* = POINTER TO ClassLoaderUtilDesc;
  ClassLoaderUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ClassLoaderUtil__sinit: BOOLEAN;
PROCEDURE ClassLoaderUtil__clinit*();
BEGIN
    IF ClassLoaderUtil__sinit THEN RETURN END;
    ClassLoaderUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ClassLoaderUtil__clinit;
PROCEDURE ClassLoaderUtil__initFields*(this: ClassLoaderUtil);
BEGIN
END ClassLoaderUtil__initFields;
PROCEDURE ClassLoaderUtil__init_0__p*(this: ClassLoaderUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ClassLoaderUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ClassLoaderUtil__init_0__p;
PROCEDURE ClassLoaderUtil__new_0__p*(): Object;
  VAR this: ClassLoaderUtil;
BEGIN
    ClassLoaderUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ClassLoaderUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ClassLoaderUtil__new_0__p;
PROCEDURE ClassLoaderUtil__s_getName_1__pO*(l_anyType: Object): Object;
  VAR
    l_classLoader: Object;
BEGIN
    ClassLoaderUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_classLoader := jm_getClassLoader_0__h__cClass(jr_classOf(l_anyType));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_classLoader # NIL) THEN
            RETURN jr_concat(jr_str("ClassLoader: "), jm_getName_0__h(jr_classOf(l_classLoader)));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_str("Unable to get ClassLoader")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END ClassLoaderUtil__s_getName_1__pO;

